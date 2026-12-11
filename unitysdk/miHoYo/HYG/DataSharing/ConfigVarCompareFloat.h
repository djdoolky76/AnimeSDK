#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x85B2FD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT_COMPAREFLOAT_OFFSET UNITYSDK_OFFSET(0x85B2EA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85B3170)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x85B2B20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x85B2B10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x85B2FC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85B3160)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCompareFloat_TypeDefinitionIndex = 126;

	class ConfigVarCompareFloat : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _lhs; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _rhs; // 0x28
		::miHoYo::HYG::DataSharing::OperatorType _operatorType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		static ::System::Boolean CompareFloat(::System::Single AFCA99D64D1661F2, ::miHoYo::HYG::DataSharing::OperatorType AEF1759C086E7F91, ::System::Single F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::System::Single, ::miHoYo::HYG::DataSharing::OperatorType, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT_COMPAREFLOAT_OFFSET))(AFCA99D64D1661F2, AEF1759C086E7F91, F80D0E884F6BF686);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREFLOAT_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
