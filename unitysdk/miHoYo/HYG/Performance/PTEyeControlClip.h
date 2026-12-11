#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EyeUVControlMode.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtCategory.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class FF0BFEE1A82F1B41;
namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_APPLYEYELOOKAT_OFFSET UNITYSDK_OFFSET(0x8C04E10)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_APPLYEYESCALE_OFFSET UNITYSDK_OFFSET(0x8C04BB0)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_APPLYEYEUV_OFFSET UNITYSDK_OFFSET(0x8C05450)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_END_OFFSET UNITYSDK_OFFSET(0x8C043C0)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C05B80)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_INIT_OFFSET UNITYSDK_OFFSET(0x8C056D0)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0x8C052F0)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_REMOVEEYELOOKAT_OFFSET UNITYSDK_OFFSET(0x8C04520)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_REMOVEEYESCALE_OFFSET UNITYSDK_OFFSET(0x8C04750)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_REMOVEEYEUV_OFFSET UNITYSDK_OFFSET(0x8C04980)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0x8C05770)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_START_OFFSET UNITYSDK_OFFSET(0x8C059A0)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x8C05940)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_END_OFFSET UNITYSDK_OFFSET(0x8C05D70)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C04E00)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0x8C05440)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0x8C04BA0)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0x8C056C0)
#define MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x8C05B70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTEyeControlClip_TypeDefinitionIndex = 2037;

	class PTEyeControlClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::FF0BFEE1A82F1B41* _eyeLookAtTarget; // 0x28
		::System::String* targetActorName; // 0x30
		::System::Boolean _enableEyeUV; // 0x38
		::System::Boolean enableEyeScale; // 0x39
		::System::Boolean usePosition; // 0x3A
		::System::Boolean _eyeScaleApplied; // 0x3B
		::System::Single lookAtLerpTime; // 0x3C
		::miHoYo::HYG::Entities::EyeUVControlMode _eyeUVMode; // 0x40
		::System::Int32 _eyeLookAtHandle; // 0x44
		::System::Single rightEyeScale; // 0x48
		::System::Boolean usePTLayer; // 0x4C
		::System::Boolean enableEyeLookAt; // 0x4D
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector2 _leftEyeUV; // 0x50
		::miHoYo::HYG::Entities::LookAtCategory category; // 0x58
		::UnityEngine::Vector3 targetPosition; // 0x5C
		::System::Single eyeScaleFadeTime; // 0x68
		::System::Single _eyeUVFadeTime; // 0x6C
		::System::Single leftEyeScale; // 0x70
		::UnityEngine::Vector2 _rightEyeUV; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP__CTOR_OFFSET))(this);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_END_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void ApplyEyeScale(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_APPLYEYESCALE_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ApplyEyeLookAt(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::UnityEngine::Vector3 AEC8D42E59162A9C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_APPLYEYELOOKAT_OFFSET))(this, B8D7E741561234D3, AEC8D42E59162A9C);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void ApplyEyeUV(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_APPLYEYEUV_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_INIT_OFFSET))(this);
		}

		::System::Void RemoveEyeScale(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Single F211BF0DE0924152, ::System::Boolean AA3AE4E3CDBCC2B2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_REMOVEEYESCALE_OFFSET))(this, B8D7E741561234D3, F211BF0DE0924152, AA3AE4E3CDBCC2B2);
		}

		::System::Void RemoveEyeUV(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Single F211BF0DE0924152)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_REMOVEEYEUV_OFFSET))(this, B8D7E741561234D3, F211BF0DE0924152);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_SKIP_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_START_OFFSET))(this);
		}

		::System::Void RemoveEyeLookAt(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_REMOVEEYELOOKAT_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEYECONTROLCLIP___IFIXBASEPROXY_END_OFFSET))(this);
		}
	};
}
