#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { class String; }

#define MOLEMOLE_CAMERAS_NAPVIRTUALPIPELINECAMERA_BGECCBEHKHF_MDJCMEKAJDE_OFFSET UNITYSDK_OFFSET(0x127AE6B0)
#define MOLEMOLE_CAMERAS_NAPVIRTUALPIPELINECAMERA_BGECCBEHKHF__CTOR_OFFSET UNITYSDK_OFFSET(0x127AE6A0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int NapVirtualPipelineCamera_BGECCBEHKHF_TypeDefinitionIndex = 81832;

	class NapVirtualPipelineCamera_BGECCBEHKHF : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* GCOIDIMFFBC; // 0x10
		::System::String* NOEOIMBHIPF; // 0x18
		::Il2CppArray<::System::String*>* FPNJHLNHLOC; // 0x20
		::UnityEngine::LayerMask JNGGPICOBDL; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPVIRTUALPIPELINECAMERA_BGECCBEHKHF__CTOR_OFFSET))(this);
		}

		::System::Boolean MDJCMEKAJDE(::UnityEngine::RaycastHit IPONNFJIBCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_NAPVIRTUALPIPELINECAMERA_BGECCBEHKHF_MDJCMEKAJDE_OFFSET))(this, IPONNFJIBCF);
		}
	};
}
