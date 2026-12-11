#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_RENDERING_DEBUGUI_VECTOR3FIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D11430)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_Vector3Field_TypeDefinitionIndex = 54605;

	class DebugUI_Vector3Field
	{
	public:
		::System::Int32 decimals; // 0x60
		::System::Single incStepMult; // 0x64
		::System::Single incStep; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_VECTOR3FIELD__CTOR_OFFSET))(this);
		}
	};
}
