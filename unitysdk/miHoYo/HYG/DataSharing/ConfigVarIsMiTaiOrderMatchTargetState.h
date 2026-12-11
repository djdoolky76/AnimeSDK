#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HouseOrder_ConstructionStatusOneofCase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD11EF40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD11EE00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD11ED40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD11EF30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD11EFE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD11EDF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsMiTaiOrderMatchTargetState_TypeDefinitionIndex = 17353;

	class ConfigVarIsMiTaiOrderMatchTargetState : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::UInt32 _orderID; // 0x20
		::Proto::HouseOrder_ConstructionStatusOneofCase _targetState; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISMITAIORDERMATCHTARGETSTATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
