#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCCD6A90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCD6930)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCCD6C90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCD6910)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCCD6C80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCD6920)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCalculateKeepRunningMotive_TypeDefinitionIndex = 15994;

	class ConfigVarCalculateKeepRunningMotive : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _currentTime; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _initialValue; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _timeInterval; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCULATEKEEPRUNNINGMOTIVE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
