#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/DropByRewardType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBC51C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBC5280)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBBC53A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC5260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBC5450)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBC5270)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetVisitRewardConfigId_TypeDefinitionIndex = 10239;

	class ConfigVarGetVisitRewardConfigId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::Proto::DropByRewardType _type; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETVISITREWARDCONFIGID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
