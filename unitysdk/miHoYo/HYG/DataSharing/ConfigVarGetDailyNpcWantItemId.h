#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBC8AF70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBC8AE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBC8B0A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID__CTOR_OFFSET UNITYSDK_OFFSET(0xBC8AF50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBC8B090)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBC8AF60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDailyNpcWantItemId_TypeDefinitionIndex = 10379;

	class ConfigVarGetDailyNpcWantItemId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYNPCWANTITEMID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
