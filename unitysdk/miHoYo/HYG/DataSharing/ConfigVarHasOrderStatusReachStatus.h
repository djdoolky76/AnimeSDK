#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HouseOrder_ConstructionStatusOneofCase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD393100)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD392DF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD392F30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD392DD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD393220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD392DE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasOrderStatusReachStatus_TypeDefinitionIndex = 18248;

	class ConfigVarHasOrderStatusReachStatus : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _orderId; // 0x20
		::Proto::HouseOrder_ConstructionStatusOneofCase _status; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASORDERSTATUSREACHSTATUS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
