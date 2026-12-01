#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Config { class EffectLowPrefabHashMap; }
namespace System { class Action; }

#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17607140)
#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_HDCIPLMGKMD_OFFSET UNITYSDK_OFFSET(0x176074F0)
#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_HMMHBKAJGKA_OFFSET UNITYSDK_OFFSET(0x17607700)
#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_IHLBKDKMMGB_OFFSET UNITYSDK_OFFSET(0x176076F0)
#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_IMIHKGHPAHG_OFFSET UNITYSDK_OFFSET(0x17607300)
#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_KKEDNNINDEK_OFFSET UNITYSDK_OFFSET(0x176072B0)
#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_KPNFHIIAKHO_OFFSET UNITYSDK_OFFSET(0x17607670)
#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_REGISTERASSETPATHREMAPPER_OFFSET UNITYSDK_OFFSET(0x17607080)
#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x17607130)

namespace MoleMole::Config
{
	inline static constexpr unsigned int EffectLowPrefabRuntime_TypeDefinitionIndex = 75859;

	class EffectLowPrefabRuntime : public ::System::Object
	{
	public:
		static ::MoleMole::Config::EffectLowPrefabHashMap** StaticGet_JDMLMPGNBGF()
		{
			return (::MoleMole::Config::EffectLowPrefabHashMap**)Il2CppClass::FromTypeDefinitionIndex(EffectLowPrefabRuntime_TypeDefinitionIndex)->GetStaticField(0x44850);
		}
		static ::System::Boolean* StaticGet_DOINHOBILNB()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EffectLowPrefabRuntime_TypeDefinitionIndex)->GetStaticField(0x10890);
		}
		static ::System::Boolean* StaticGet_JKHKJHELKEJ()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EffectLowPrefabRuntime_TypeDefinitionIndex)->GetStaticField(0x10891);
		}
		// static const ::System::String* JGDCLPCGIGC; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME__CCTOR_OFFSET))();
		}

		static ::System::Void RegisterAssetPathRemapper()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_REGISTERASSETPATHREMAPPER_OFFSET))();
		}

		static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
		}

		static ::System::Void KKEDNNINDEK(::MoleMole::Config::EffectLowPrefabHashMap* IBEOKHOEPLO)
		{
			return ((::System::Void(*)(::MoleMole::Config::EffectLowPrefabHashMap*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_KKEDNNINDEK_OFFSET))(IBEOKHOEPLO);
		}

		static ::System::Boolean IMIHKGHPAHG(::Foundation::AssetPath& KBOLAOHHOPB, ::Foundation::AssetPath& MEIMAFNBBOE)
		{
			return ((::System::Boolean(*)(::Foundation::AssetPath&, ::Foundation::AssetPath&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_IMIHKGHPAHG_OFFSET))(KBOLAOHHOPB, MEIMAFNBBOE);
		}

		static ::Foundation::AssetPath KPNFHIIAKHO(::Foundation::AssetPath KBOLAOHHOPB)
		{
			return ((::Foundation::AssetPath(*)(::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_KPNFHIIAKHO_OFFSET))(KBOLAOHHOPB);
		}

		static ::System::Void HDCIPLMGKMD()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_HDCIPLMGKMD_OFFSET))();
		}

		static ::System::Boolean IHLBKDKMMGB()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_IHLBKDKMMGB_OFFSET))();
		}

		static ::System::Void HMMHBKAJGKA(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_HMMHBKAJGKA_OFFSET))(HNKPIJBBEMN);
		}
	};
}
