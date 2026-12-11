#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E81730)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E818F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8E81A50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER__CTOR_OFFSET UNITYSDK_OFFSET(0x8E818D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E818C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E818E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckLaterWeather_TypeDefinitionIndex = 21618;

	class ConfigVarCheckLaterWeather : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::EWeather>* _weathers; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _belong; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _timeOffset; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKLATERWEATHER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
