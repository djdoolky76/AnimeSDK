#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0D9B50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0D99E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA0D9D50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DA160)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0D9B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0D99D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInRangeDouble_TypeDefinitionIndex = 23802;

	class ConfigVarInRangeDouble : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Double>* _low; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Double>* _value; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Double>* _high; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINRANGEDOUBLE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
