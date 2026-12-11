#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_UtilityAI_CharacterRelativeDirection.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xACAEA30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACAF040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xACAEC40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION__CTOR_OFFSET UNITYSDK_OFFSET(0xACAEC20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xACAEC30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACAF1B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTryGetProperDiscoveyLocation_TypeDefinitionIndex = 4828;

	class ConfigVarTryGetProperDiscoveyLocation : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _halfDistance; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _position; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _caller; // 0x38
		::miHoYo::HYG::Entities::GameplayUtilities_UtilityAI_CharacterRelativeDirection _direction; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETPROPERDISCOVEYLOCATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
