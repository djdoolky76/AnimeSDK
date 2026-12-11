#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB3B2470)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3B2320)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB3B2610)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3B2460)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB3B2600)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3B2310)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLessThanOrEqualToDouble_TypeDefinitionIndex = 7372;

	class ConfigVarLessThanOrEqualToDouble : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Double>* _rhs; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Double>* _lhs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLESSTHANOREQUALTODOUBLE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
