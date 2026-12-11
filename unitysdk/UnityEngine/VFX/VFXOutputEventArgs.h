#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::VFX { class VFXEventAttribute; }

#define UNITYENGINE_VFX_VFXOUTPUTEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x15346890)

namespace UnityEngine::VFX
{
	inline static constexpr unsigned int VFXOutputEventArgs_TypeDefinitionIndex = 61482;

	struct alignas(8) VFXOutputEventArgs
	{
		::System::Int32 _nameId_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::VFX::VFXEventAttribute* _eventAttribute_k__BackingField; // 0x18

		::System::Void _ctor(::System::Int32 A85A3C8A4A26A0D5, ::UnityEngine::VFX::VFXEventAttribute* F227CCBAEC0D06F8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::VFX::VFXEventAttribute*))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VFXOUTPUTEVENTARGS__CTOR_OFFSET))(this, A85A3C8A4A26A0D5, F227CCBAEC0D06F8);
		}
	};
}
