#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCA41DD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA42220)
#define MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCA41F70)
#define MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xCA42200)
#define MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCA41F60)
#define MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA42210)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEqualToFloat_TypeDefinitionIndex = 15311;

	class ConfigVarEqualToFloat : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _rhs; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _lhs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREQUALTOFLOAT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
