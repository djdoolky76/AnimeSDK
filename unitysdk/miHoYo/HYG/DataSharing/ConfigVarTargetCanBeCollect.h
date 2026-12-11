#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Npc_NpcCollectTypesMask.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB363A60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB363C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB363DF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB363C50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB363DD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB363DE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTargetCanBeCollect_TypeDefinitionIndex = 7230;

	class ConfigVarTargetCanBeCollect : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _caller; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _target; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _needPositiveResult; // 0x30
		::miHoYo::HYG::Entities::GameplayUtilities_Npc_NpcCollectTypesMask _npcCollectTypes; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETCANBECOLLECT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
