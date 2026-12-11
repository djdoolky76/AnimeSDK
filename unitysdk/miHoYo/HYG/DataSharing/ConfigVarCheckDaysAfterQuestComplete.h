#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC175A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC17740)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAC178A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC17B50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC17590)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC17730)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckDaysAfterQuestComplete_TypeDefinitionIndex = 4533;

	class ConfigVarCheckDaysAfterQuestComplete : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _taskId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _day; // 0x28
		::miHoYo::HYG::DataSharing::OperatorType _operatorType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKDAYSAFTERQUESTCOMPLETE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
