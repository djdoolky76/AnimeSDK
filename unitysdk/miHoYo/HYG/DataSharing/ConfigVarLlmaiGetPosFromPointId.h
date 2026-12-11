#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA722390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7224B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA7221A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID__CTOR_OFFSET UNITYSDK_OFFSET(0xA7225D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA7225E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7225F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLlmaiGetPosFromPointId_TypeDefinitionIndex = 25887;

	class ConfigVarLlmaiGetPosFromPointId : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _id; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOSFROMPOINTID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
