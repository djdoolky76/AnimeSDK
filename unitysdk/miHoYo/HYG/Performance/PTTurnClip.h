#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA24C790)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_INTERNALROTATE_OFFSET UNITYSDK_OFFSET(0xA24BDF0)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xA24CD00)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_ROTATEROOTTO_OFFSET UNITYSDK_OFFSET(0xA24C8D0)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xA24BD50)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_START_OFFSET UNITYSDK_OFFSET(0xA24C5A0)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_STOPROOTTURN_OFFSET UNITYSDK_OFFSET(0xA24C660)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_TICKROOTTURN_OFFSET UNITYSDK_OFFSET(0xA24CE10)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA24CDC0)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA24C650)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xA24CDA0)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xA24C640)
#define MIHOYO_HYG_PERFORMANCE_PTTURNCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xA24CDB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTTurnClip_TypeDefinitionIndex = 24293;

	class PTTurnClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		// static const ::System::String* _fadeLayerName; // 0x0
		::System::String* targetActorName; // 0x28
		::System::Single _turnElapsed; // 0x30
		::System::Single _turnDuration; // 0x34
		::UnityEngine::Vector3 targetPos; // 0x38
		::System::Boolean usePosition; // 0x44
		::System::Boolean turnToCamera; // 0x45
		::System::Boolean interruptATL; // 0x46
		::System::Byte _padding0[0x1];
		::UnityEngine::Quaternion _turnTargetRot; // 0x48
		::UnityEngine::Quaternion _turnStartRot; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP__CTOR_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_SKIP_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void StopRootTurn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_STOPROOTTURN_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RotateRootTo(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::UnityEngine::Vector3 AB7C21B25274C244, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_ROTATEROOTTO_OFFSET))(this, B8D7E741561234D3, AB7C21B25274C244, AFD5C6E23FE127FA);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void TickRootTurn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_TICKROOTTURN_OFFSET))(this);
		}

		::System::Void InternalRotate(::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTURNCLIP_INTERNALROTATE_OFFSET))(this, AFD5C6E23FE127FA);
		}
	};
}
