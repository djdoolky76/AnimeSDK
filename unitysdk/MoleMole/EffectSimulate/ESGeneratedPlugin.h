#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESPlugin.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace MoleMole::EffectSimulate { class BoolKeyframeCurve; }
namespace MoleMole::EffectSimulate { class ColorKeyframeCurve; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace MoleMole::EffectSimulate { class Vector2KeyframeCurve; }
namespace MoleMole::EffectSimulate { class Vector3KeyframeCurve; }
namespace MoleMole::EffectSimulate { class Vector4KeyframeCurve; }

#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_AJCFMHCPAFH_OFFSET UNITYSDK_OFFSET(0x16E39F00)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_BFINLPOOELF_OFFSET UNITYSDK_OFFSET(0x16E39430)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_BOBMPIBCKDA_OFFSET UNITYSDK_OFFSET(0x16E39A40)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_CFMCLLBPFPK_OFFSET UNITYSDK_OFFSET(0x16E394F0)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_FNKLFEFJKOP_OFFSET UNITYSDK_OFFSET(0x16E397F0)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_1_OFFSET UNITYSDK_OFFSET(0x16E39780)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_2_OFFSET UNITYSDK_OFFSET(0x16E39950)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_3_OFFSET UNITYSDK_OFFSET(0x16E399E0)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_4_OFFSET UNITYSDK_OFFSET(0x16E39E70)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_5_OFFSET UNITYSDK_OFFSET(0x16E39FA0)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_OFFSET UNITYSDK_OFFSET(0x16E39720)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_HBAPJGJGNPI_OFFSET UNITYSDK_OFFSET(0x16E39570)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_KFGGDDICNLC_OFFSET UNITYSDK_OFFSET(0x16E39490)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_MACKLEJAKIG_1_OFFSET UNITYSDK_OFFSET(0x16E39890)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_MACKLEJAKIG_2_OFFSET UNITYSDK_OFFSET(0x16E39C80)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_MACKLEJAKIG_3_OFFSET UNITYSDK_OFFSET(0x16E39D30)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_MACKLEJAKIG_4_OFFSET UNITYSDK_OFFSET(0x16E39DC0)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_MACKLEJAKIG_OFFSET UNITYSDK_OFFSET(0x16E39660)
#define MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x16E395F0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESGeneratedPlugin_TypeDefinitionIndex = 63325;

	class ESGeneratedPlugin : public ::MoleMole::EffectSimulate::ESPlugin
	{
	public:
		::System::Boolean HasBeenSampled; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN__CTOR_OFFSET))(this);
		}

		::System::Void BFINLPOOELF(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_BFINLPOOELF_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void KFGGDDICNLC(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_KFGGDDICNLC_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void CFMCLLBPFPK(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_CFMCLLBPFPK_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void HBAPJGJGNPI(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_HBAPJGJGNPI_OFFSET))(this, IANBFFEKMCG);
		}

		static ::System::Boolean MACKLEJAKIG(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI, ::System::Single FKILEPPNPHA)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_MACKLEJAKIG_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, FKILEPPNPHA);
		}

		static ::System::Void GNFMNMBPEPM(::MoleMole::EffectSimulate::ColorKeyframeCurve* KGODOGFKCCK, ::UnityEngine::Color OOJJFLLNNJB)
		{
			return ((::System::Void(*)(::MoleMole::EffectSimulate::ColorKeyframeCurve*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_OFFSET))(KGODOGFKCCK, OOJJFLLNNJB);
		}

		static ::System::Void GNFMNMBPEPM_1(::MoleMole::EffectSimulate::FloatKeyframeCurve* KGODOGFKCCK, ::System::Single OOJJFLLNNJB)
		{
			return ((::System::Void(*)(::MoleMole::EffectSimulate::FloatKeyframeCurve*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_1_OFFSET))(KGODOGFKCCK, OOJJFLLNNJB);
		}

		::System::Void FNKLFEFJKOP(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_FNKLFEFJKOP_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::System::Boolean MACKLEJAKIG_1(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI, ::System::Single FKILEPPNPHA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_MACKLEJAKIG_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, FKILEPPNPHA);
		}

		static ::System::Void GNFMNMBPEPM_2(::MoleMole::EffectSimulate::Vector4KeyframeCurve* KGODOGFKCCK, ::UnityEngine::Vector4 OOJJFLLNNJB)
		{
			return ((::System::Void(*)(::MoleMole::EffectSimulate::Vector4KeyframeCurve*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_2_OFFSET))(KGODOGFKCCK, OOJJFLLNNJB);
		}

		static ::System::Void GNFMNMBPEPM_3(::MoleMole::EffectSimulate::BoolKeyframeCurve* KGODOGFKCCK, ::System::Boolean OOJJFLLNNJB)
		{
			return ((::System::Void(*)(::MoleMole::EffectSimulate::BoolKeyframeCurve*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_3_OFFSET))(KGODOGFKCCK, OOJJFLLNNJB);
		}

		::System::Boolean BOBMPIBCKDA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_BOBMPIBCKDA_OFFSET))(this);
		}

		static ::System::Boolean MACKLEJAKIG_2(::UnityEngine::Color PCFDCCAFEGO, ::UnityEngine::Color MDIDIAOPKEI, ::System::Single FKILEPPNPHA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_MACKLEJAKIG_2_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, FKILEPPNPHA);
		}

		static ::System::Boolean MACKLEJAKIG_3(::UnityEngine::Vector2 PCFDCCAFEGO, ::UnityEngine::Vector2 MDIDIAOPKEI, ::System::Single FKILEPPNPHA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_MACKLEJAKIG_3_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, FKILEPPNPHA);
		}

		static ::System::Boolean MACKLEJAKIG_4(::UnityEngine::Vector4 PCFDCCAFEGO, ::UnityEngine::Vector4 MDIDIAOPKEI, ::System::Single FKILEPPNPHA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_MACKLEJAKIG_4_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, FKILEPPNPHA);
		}

		static ::System::Void GNFMNMBPEPM_4(::MoleMole::EffectSimulate::Vector3KeyframeCurve* KGODOGFKCCK, ::UnityEngine::Vector3 OOJJFLLNNJB)
		{
			return ((::System::Void(*)(::MoleMole::EffectSimulate::Vector3KeyframeCurve*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_4_OFFSET))(KGODOGFKCCK, OOJJFLLNNJB);
		}

		::System::Void AJCFMHCPAFH(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_AJCFMHCPAFH_OFFSET))(this, JHCNJMPAMGC);
		}

		static ::System::Void GNFMNMBPEPM_5(::MoleMole::EffectSimulate::Vector2KeyframeCurve* KGODOGFKCCK, ::UnityEngine::Vector2 OOJJFLLNNJB)
		{
			return ((::System::Void(*)(::MoleMole::EffectSimulate::Vector2KeyframeCurve*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGENERATEDPLUGIN_GNFMNMBPEPM_5_OFFSET))(KGODOGFKCCK, OOJJFLLNNJB);
		}
	};
}
