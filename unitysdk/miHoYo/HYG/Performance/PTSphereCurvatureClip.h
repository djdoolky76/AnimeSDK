#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

class F63EA244733699B3;
namespace System { class Object; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::Performance { class HookWithDurationTime; }
namespace miHoYo::HYG::Performance { class PTPositionBase; }
namespace miHoYo::HYG::Performance { class PTSphereCurvatureClip_CenterTrackingDataSource; }

#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA708000)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_INIT_OFFSET UNITYSDK_OFFSET(0xA707890)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_LERP_OFFSET UNITYSDK_OFFSET(0xA706E50)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xA708150)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0xA7071E0)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xA7072B0)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_START_OFFSET UNITYSDK_OFFSET(0xA707960)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP__CCTOR_OFFSET UNITYSDK_OFFSET(0xA707870)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA7082D0)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA707FF0)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xA707860)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xA7082C0)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xA7083E0)
#define MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xA7083D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTSphereCurvatureClip_TypeDefinitionIndex = 25816;

	class PTSphereCurvatureClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		static ::System::Object** StaticGet_TickKey()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PTSphereCurvatureClip_TypeDefinitionIndex)->GetStaticField(0xA798, 2);
		}
		::F63EA244733699B3* _controlledDataSource; // 0x28
		::UnityEngine::AnimationCurve* curve; // 0x30
		::miHoYo::HYG::Performance::HookWithDurationTime* actionTime; // 0x38
		::miHoYo::HYG::Performance::PTPositionBase* sphereCenter; // 0x40
		::miHoYo::HYG::Performance::PTSphereCurvatureClip_CenterTrackingDataSource* _ownedDataSource; // 0x48
		::System::Boolean isLerp; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single _cachedIntensity; // 0x54
		::System::Single _lerpTime; // 0x58
		::System::Single targetIntensity; // 0x5C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP__CTOR_OFFSET))(this);
		}

		::System::Void Lerp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_LERP_OFFSET))(this);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_INIT_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSPHERECURVATURECLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}
	};
}
