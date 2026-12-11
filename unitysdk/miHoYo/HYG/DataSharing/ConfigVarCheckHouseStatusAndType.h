#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/MiTaiModule_HouseType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCA98C80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA99130)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCA98E20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA98C70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCA98E10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA99120)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckHouseStatusAndType_TypeDefinitionIndex = 1585;

	class ConfigVarCheckHouseStatusAndType : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _statuses; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _ownerId; // 0x30
		::miHoYo::HYG::MiTaiModule_HouseType _houseType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKHOUSESTATUSANDTYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
