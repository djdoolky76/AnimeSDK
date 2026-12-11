#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcTraitAxis.h"
#include "unitysdk/miHoYo/HYG/AI/NpcTraitParameter.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::AI { class NpcTraitConfig; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9AA7580)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_ELAPSEDSECONDS_OFFSET UNITYSDK_OFFSET(0x9AA7750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_ENSUREPARAMETERS_OFFSET UNITYSDK_OFFSET(0x9AA6C90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_GETPARAMETER_OFFSET UNITYSDK_OFFSET(0x9AA72D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_HASCONFIG_OFFSET UNITYSDK_OFFSET(0x9AA7450)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AA70D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9AA7820)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_RELOADPARAMETERS_OFFSET UNITYSDK_OFFSET(0x9AA7230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_RESETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x9AA76A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA7560)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9AA7570)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AA7740)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcTraitParameter_TypeDefinitionIndex = 2249;

	class ConfigVarGetNpcTraitParameter : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcTraitConfig*>** StaticGet__configs()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcTraitConfig*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigVarGetNpcTraitParameter_TypeDefinitionIndex)->GetStaticField(0x8C78, 2);
		}
		static ::System::Boolean* StaticGet__attempted()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ConfigVarGetNpcTraitParameter_TypeDefinitionIndex)->GetStaticField(0x69F0, 1);
		}
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcId; // 0x20
		::miHoYo::HYG::AI::NpcTraitAxis axis; // 0x28
		::miHoYo::HYG::AI::NpcTraitParameter parameter; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER__CTOR_OFFSET))(this);
		}

		static ::System::Void EnsureParameters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_ENSUREPARAMETERS_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Void ReloadParameters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_RELOADPARAMETERS_OFFSET))();
		}

		static ::System::Single GetParameter(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::AI::NpcTraitAxis EC12E2CAB40B9172, ::miHoYo::HYG::AI::NpcTraitParameter A45CB6BAABFE5407)
		{
			return ((::System::Single(*)(::System::UInt32, ::miHoYo::HYG::AI::NpcTraitAxis, ::miHoYo::HYG::AI::NpcTraitParameter))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_GETPARAMETER_OFFSET))(B5E838D11F7E6DA5, EC12E2CAB40B9172, A45CB6BAABFE5407);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		static ::System::Void ResetParameters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_RESETPARAMETERS_OFFSET))();
		}

		static ::System::Boolean HasConfig(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_HASCONFIG_OFFSET))(B5E838D11F7E6DA5);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Single ElapsedSeconds(::System::UInt64 A36E8D29636E6BBD, ::System::UInt64 BEB5426BC5B40DA3)
		{
			return ((::System::Single(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_ELAPSEDSECONDS_OFFSET))(A36E8D29636E6BBD, BEB5426BC5B40DA3);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTRAITPARAMETER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
