#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTORSNAPSHOTHOLDABLEID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89A0670)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTORSNAPSHOTHOLDABLEID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x89A0790)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTORSNAPSHOTHOLDABLEID__CTOR_OFFSET UNITYSDK_OFFSET(0x89A0880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTORSNAPSHOTHOLDABLEID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89A0660)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetActorSnapshotHoldableId_TypeDefinitionIndex = 19999;

	class ConfigVarGetActorSnapshotHoldableId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::String* actorName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTORSNAPSHOTHOLDABLEID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTORSNAPSHOTHOLDABLEID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTORSNAPSHOTHOLDABLEID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTORSNAPSHOTHOLDABLEID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
