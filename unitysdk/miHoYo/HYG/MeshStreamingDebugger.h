#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_MESHSTREAMINGDEBUGGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC6C30A0)
#define MIHOYO_HYG_MESHSTREAMINGDEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC6C31A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MeshStreamingDebugger_TypeDefinitionIndex = 13814;

	class MeshStreamingDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean m_ForceGCOff; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 m_InstanceID; // 0x24
		::System::Boolean m_IsLoaded; // 0x28
		::System::Byte _padding1[0x3];
		::System::Int32 m_StreamingRefCount; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHSTREAMINGDEBUGGER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHSTREAMINGDEBUGGER_UPDATE_OFFSET))(this);
		}
	};
}
