#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB2F8570)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2F89F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB2F8700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER__CTOR_OFFSET UNITYSDK_OFFSET(0xB2F8550)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB2F8560)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2F89E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckTimeIntervalContainsWeather_TypeDefinitionIndex = 7087;

	class ConfigVarCheckTimeIntervalContainsWeather : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::EWeather>* _weathers; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _belong; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector2Int>* _duration; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKTIMEINTERVALCONTAINSWEATHER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
