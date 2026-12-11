#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA4B1E90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4B1D30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA4B20A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xA4B2090)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA4B23D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4B23E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorString_TypeDefinitionIndex = 25067;

	class ConfigVarTernaryOperatorString
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* _falseValue; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* _trueValue; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _condition; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORSTRING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
