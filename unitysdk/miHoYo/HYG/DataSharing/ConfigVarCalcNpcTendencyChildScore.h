#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC83E120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC83DF90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC83E370)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE__CTOR_OFFSET UNITYSDK_OFFSET(0xC83E820)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC83E110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC83DF80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCalcNpcTendencyChildScore_TypeDefinitionIndex = 14506;

	class ConfigVarCalcNpcTendencyChildScore : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _currentS; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _w; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::List_1<::System::UInt64>*>* _nearbyEntities; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _alpha; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag _categoryTag; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCALCNPCTENDENCYCHILDSCORE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
