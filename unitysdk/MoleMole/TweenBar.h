#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/TweenBar_CNECBBLAKOI.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class MonoMaskSlider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Slider; }

#define MOLEMOLE_TWEENBAR_BEGIN_1_OFFSET UNITYSDK_OFFSET(0x1C50BA70)
#define MOLEMOLE_TWEENBAR_BEGIN_OFFSET UNITYSDK_OFFSET(0x1C50B8F0)
#define MOLEMOLE_TWEENBAR_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x1C50BBD0)
#define MOLEMOLE_TWEENBAR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1C50B000)
#define MOLEMOLE_TWEENBAR_GKDNAFOOFCP_OFFSET UNITYSDK_OFFSET(0x1C50B080)
#define MOLEMOLE_TWEENBAR_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1C50B670)
#define MOLEMOLE_TWEENBAR_INITINFO_OFFSET UNITYSDK_OFFSET(0x1C50B5B0)
#define MOLEMOLE_TWEENBAR_IPDPOPIHHBE_OFFSET UNITYSDK_OFFSET(0x1C50BC60)
#define MOLEMOLE_TWEENBAR_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1C50BC70)
#define MOLEMOLE_TWEENBAR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1C50B740)
#define MOLEMOLE_TWEENBAR_RESETSTART_OFFSET UNITYSDK_OFFSET(0x1C50B800)
#define MOLEMOLE_TWEENBAR_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1C50B010)
#define MOLEMOLE_TWEENBAR_START_OFFSET UNITYSDK_OFFSET(0x1C50B530)
#define MOLEMOLE_TWEENBAR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C50BBB0)

namespace MoleMole
{
	inline static constexpr unsigned int TweenBar_TypeDefinitionIndex = 50360;

	class TweenBar
	{
	public:
		::MoleMole::TweenBar_CNECBBLAKOI barSliderType; // 0x88
		::System::Byte _padding0[0x4];
		::MoleMole::MonoMaskSlider* monoMaskSlider; // 0x90
		::UnityEngine::UI::Slider* imageSlider; // 0x98
		::UnityEngine::UI::Image* imageBar; // 0xA0
		::System::Single KFMMJMJJOPF; // 0xA8
		::System::Boolean MCMCBHNBKDH; // 0xAC
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 GIAIDKDLNCF; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR__CTOR_OFFSET))(this);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_SET_VALUE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_START_OFFSET))(this);
		}

		::System::Void HGIHKAMDCAO(::System::Single IJCLPBEMDIC, ::System::Boolean AGFMLEPEOGP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_HGIHKAMDCAO_OFFSET))(this, IJCLPBEMDIC, AGFMLEPEOGP);
		}

		::System::Void InitInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_INITINFO_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_ONDISABLE_OFFSET))(this);
		}

		::System::Void ResetStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_RESETSTART_OFFSET))(this);
		}

		static ::MoleMole::TweenBar* Begin(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HNADDAHLIFJ, ::System::Single CPEPAIMGIKF)
		{
			return ((::MoleMole::TweenBar*(*)(::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_BEGIN_OFFSET))(GMMOMGHMCJI, KNIJMGMHKNA, GPMPDIGCOMM, HNADDAHLIFJ, CPEPAIMGIKF);
		}

		static ::MoleMole::TweenBar* Begin_1(::MoleMole::TweenBar* FDFGJKEHCEN, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HNADDAHLIFJ, ::System::Single CPEPAIMGIKF)
		{
			return ((::MoleMole::TweenBar*(*)(::MoleMole::TweenBar*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_BEGIN_1_OFFSET))(FDFGJKEHCEN, KNIJMGMHKNA, GPMPDIGCOMM, HNADDAHLIFJ, CPEPAIMGIKF);
		}

		::System::Void GKDNAFOOFCP(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_GKDNAFOOFCP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void EGBEGGHMKPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_EGBEGGHMKPA_OFFSET))(this);
		}

		::System::Void IPDPOPIHHBE(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_IPDPOPIHHBE_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENBAR_MBBEMCLONGF_OFFSET))(this);
		}
	};
}
