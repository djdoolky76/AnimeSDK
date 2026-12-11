#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5F5350)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE_COMPAREDOUBLE_OFFSET UNITYSDK_OFFSET(0xB5F50B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5F51F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB5F54F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F58A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5F54E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5F51E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCompareDouble_TypeDefinitionIndex = 8166;

	class ConfigVarCompareDouble : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Double>* _lhs; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Double>* _rhs; // 0x28
		::miHoYo::HYG::DataSharing::OperatorType _operatorType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE__CTOR_OFFSET))(this);
		}

		static ::System::Boolean CompareDouble(::System::Double AFCA99D64D1661F2, ::miHoYo::HYG::DataSharing::OperatorType AEF1759C086E7F91, ::System::Double F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::System::Double, ::miHoYo::HYG::DataSharing::OperatorType, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE_COMPAREDOUBLE_OFFSET))(AFCA99D64D1661F2, AEF1759C086E7F91, F80D0E884F6BF686);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREDOUBLE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
