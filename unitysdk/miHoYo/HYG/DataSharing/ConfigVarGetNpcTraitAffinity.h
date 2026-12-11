#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class ConfigVarGetNpcTraitValue; }
namespace miHoYo::HYG::DataSharing { class NpcTraitAffinityAxisSetting; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8861110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY_FINITE_OFFSET UNITYSDK_OFFSET(0x8861040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8861510)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8861690)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY__CTOR_OFFSET UNITYSDK_OFFSET(0x88622C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8861100)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88622B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcTraitAffinity_TypeDefinitionIndex = 19427;

	class ConfigVarGetNpcTraitAffinity : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* minMultiplier; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* maxMultiplier; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* npc; // 0x30
		::miHoYo::HYG::DataSharing::ConfigVarContext* _targetContext; // 0x38
		::miHoYo::HYG::DataSharing::ConfigVarGetNpcTraitValue* _axisValue; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcTraitAffinityAxisSetting*>* axes; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY__CTOR_OFFSET))(this);
		}

		static ::System::Boolean Finite(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY_FINITE_OFFSET))(E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITAFFINITY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
