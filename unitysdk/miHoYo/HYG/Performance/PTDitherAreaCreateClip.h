#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/DitherAreaFilterMode.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class TagContainerConfig; }

#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADC1D80)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_ISMATCHEDBYFILTER_OFFSET UNITYSDK_OFFSET(0xADC14D0)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_ONENTER_OFFSET UNITYSDK_OFFSET(0xADC0930)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_ONEXIT_OFFSET UNITYSDK_OFFSET(0xADC1B30)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_RELEASEHELDSTATICS_OFFSET UNITYSDK_OFFSET(0xADC16C0)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_RESTORESTATICHOLD_OFFSET UNITYSDK_OFFSET(0xADC13C0)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_SHOULDDITHER_OFFSET UNITYSDK_OFFSET(0xADC0F60)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_SHOULDSKIPENTITY_OFFSET UNITYSDK_OFFSET(0xADC0C80)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_START_OFFSET UNITYSDK_OFFSET(0xADC1030)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xADC1A30)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADC13B0)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xADC0920)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDitherAreaCreateClip_TypeDefinitionIndex = 5226;

	class PTDitherAreaCreateClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::String* _areaId; // 0x28
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _heldStaticGuids; // 0x30
		::miHoYo::HYG::GameplayTags::TagContainerConfig* _filterTags; // 0x38
		::System::Collections::Generic::List_1<::System::UInt32>* _filterConfigIds; // 0x40
		::System::Single _unditherTime; // 0x48
		::UnityEngine::Vector3 _halfExtents; // 0x4C
		::UnityEngine::Vector3 _position; // 0x58
		::miHoYo::HYG::Performance::DitherAreaFilterMode _filterMode; // 0x64
		::System::Single _ditherTime; // 0x68
		::System::Boolean _disableStaticCollision; // 0x6C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 _rotation; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void OnEnter(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_ONENTER_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_START_OFFSET))(this);
		}

		::System::Boolean ShouldSkipEntity(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_SHOULDSKIPENTITY_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RestoreStaticHold(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_RESTORESTATICHOLD_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Boolean ShouldDither(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_SHOULDDITHER_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void ReleaseHeldStatics()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_RELEASEHELDSTATICS_OFFSET))(this);
		}

		::System::Void OnExit(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_ONEXIT_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean IsMatchedByFilter(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_ISMATCHEDBYFILTER_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREACREATECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
