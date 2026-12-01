#pragma once
#include "unitysdk/unitysdk.h"

class AJDNFEJLAOG;
class MLJDFLMLIOE;
class PBAJAFPPBLN;
namespace MoleMole::Config { class ConfigPlayChessBGQuadFade; }
namespace MoleMole::Config { class UISpecialNumGroup; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class AnimationCurve; }

#define EJGBNCIALAI_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x19A424C0)
#define EJGBNCIALAI_KBHFCKJLBJC_OFFSET UNITYSDK_OFFSET(0x19A42410)
#define EJGBNCIALAI_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x19A41EC0)
#define EJGBNCIALAI_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x19A42590)
#define EJGBNCIALAI_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x19A42620)
#define EJGBNCIALAI_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x19A41F30)
#define EJGBNCIALAI__CTOR_OFFSET UNITYSDK_OFFSET(0x19A42530)

inline static constexpr unsigned int EJGBNCIALAI_TypeDefinitionIndex = 76941;

class EJGBNCIALAI
{
public:
	::PBAJAFPPBLN* MHOGOKMDHDN; // 0x40
	::MoleMole::Config::ConfigPlayChessBGQuadFade* CHBGKGKIMLJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGBNCIALAI__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MoleMole::Config::ConfigPlayChessBGQuadFade* OAODCHHOOOF, ::MLJDFLMLIOE* BIFEEPKPNFM, ::MoleMole::Config::UISpecialNumGroup* NAMFENPMANA, ::AJDNFEJLAOG* ODLNPKLEJEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPlayChessBGQuadFade*, ::MLJDFLMLIOE*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + EJGBNCIALAI_KECKMKPOJCE_OFFSET))(this, OAODCHHOOOF, BIFEEPKPNFM, NAMFENPMANA, ODLNPKLEJEJ);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGBNCIALAI_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single GKLKFKFMECH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EJGBNCIALAI_APNOPDLLKKA_OFFSET))(this, GKLKFKFMECH);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJGBNCIALAI_KHMNDICAJBP_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EJGBNCIALAI_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::IEnumerator* KBHFCKJLBJC(::System::Boolean EEIEOPKLJJF, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Boolean, ::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + EJGBNCIALAI_KBHFCKJLBJC_OFFSET))(this, EEIEOPKLJJF, KGODOGFKCCK, HNADDAHLIFJ);
	}
};
