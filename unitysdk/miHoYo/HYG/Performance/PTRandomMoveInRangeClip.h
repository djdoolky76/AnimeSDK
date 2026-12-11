#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/AI/NavMeshQueryFilter.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_GETACTORNAVMESHFILTER_OFFSET UNITYSDK_OFFSET(0x88E9530)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88E9B80)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0x88E9AC0)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_ONMOVEFINISH_OFFSET UNITYSDK_OFFSET(0x88E9CA0)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_SKIP_OFFSET UNITYSDK_OFFSET(0x88E97C0)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_START_OFFSET UNITYSDK_OFFSET(0x88E8EA0)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_TRYGETRANDOMVALIDPOINT_OFFSET UNITYSDK_OFFSET(0x88E9210)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x88E8E30)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88E9AB0)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0x88E8E10)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0x88E8E90)
#define MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x88E8E20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTRandomMoveInRangeClip_TypeDefinitionIndex = 19654;

	class PTRandomMoveInRangeClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		// static const ::System::String* _fadeLayerName; // 0x0
		::System::Int32 maxRetries; // 0x28
		::System::Single radius; // 0x2C
		::miHoYo::HYG::Entities::NewMoveCmdType moveType; // 0x30
		::System::Boolean _isMoving; // 0x34
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::Entity _actor; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_START_OFFSET))(this);
		}

		::UnityEngine::AI::NavMeshQueryFilter GetActorNavMeshFilter()
		{
			return ((::UnityEngine::AI::NavMeshQueryFilter(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_GETACTORNAVMESHFILTER_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnMoveFinish(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_ONMOVEFINISH_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Boolean TryGetRandomValidPoint(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& A5F9F16A69B79AC2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTRANDOMMOVEINRANGECLIP_TRYGETRANDOMVALIDPOINT_OFFSET))(this, FDA3051A4860F5DD, A5F9F16A69B79AC2);
		}
	};
}
