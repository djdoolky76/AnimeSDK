#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/DataSharing/OperatorType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAB43210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64_COMPAREULONG_OFFSET UNITYSDK_OFFSET(0xAB430F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB42C20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAB42D80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xAB43200)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAB433A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB42C10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCompareUInt64_TypeDefinitionIndex = 4220;

	class ConfigVarCompareUInt64 : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _lhs; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _rhs; // 0x28
		::miHoYo::HYG::DataSharing::OperatorType _operatorType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64_CLEARRECURSIVE_OFFSET))(this);
		}

		static ::System::Boolean CompareULong(::System::UInt64 AFCA99D64D1661F2, ::miHoYo::HYG::DataSharing::OperatorType AEF1759C086E7F91, ::System::UInt64 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::DataSharing::OperatorType, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64_COMPAREULONG_OFFSET))(AFCA99D64D1661F2, AEF1759C086E7F91, F80D0E884F6BF686);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOMPAREUINT64___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
