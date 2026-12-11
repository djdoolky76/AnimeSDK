#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define UNITYENGINE_RENDERING_HLSLARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAF680)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HLSLArray_TypeDefinitionIndex = 54305;

	class HLSLArray : public ::System::Attribute
	{
	public:
		::System::Type* elementType; // 0x10
		::System::Int32 arraySize; // 0x18

		::System::Void _ctor(::System::Int32 E63B8540A44C7286, ::System::Type* A412C32D4CEA2DF1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HLSLARRAY__CTOR_OFFSET))(this, E63B8540A44C7286, A412C32D4CEA2DF1);
		}
	};
}
