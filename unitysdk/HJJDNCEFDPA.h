#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJJDNCEFDPA_GBIKADBNIMF.h"
#include "unitysdk/PAKBGOAMOBH.h"

class HOHKFPMMAJC;
namespace MoleMole::Config { class ConfigWaveMorphParam; }
namespace UnityEngine { class AnimationCurve; }

#define HJJDNCEFDPA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x19CDDAB0)
#define HJJDNCEFDPA_DGBMGDBPAJK_OFFSET UNITYSDK_OFFSET(0x19CDDDF0)
#define HJJDNCEFDPA_JNPDIBMFMKL_OFFSET UNITYSDK_OFFSET(0x19CDDCF0)
#define HJJDNCEFDPA_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x19CDDE80)
#define HJJDNCEFDPA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19CDDF30)
#define HJJDNCEFDPA__CTOR_OFFSET UNITYSDK_OFFSET(0x19CDDDE0)

inline static constexpr unsigned int HJJDNCEFDPA_TypeDefinitionIndex = 40812;

class HJJDNCEFDPA : public ::PAKBGOAMOBH
{
public:
	::UnityEngine::AnimationCurve* LLHLDPOGPBE; // 0x20
	::UnityEngine::AnimationCurve* EGGHGOLPENG; // 0x28
	::System::Single OHCGAIIKFNM; // 0x30
	::System::Single BKAJHDJLEGF; // 0x34
	::System::Single AAAOCMDNKLH; // 0x38
	::System::Single DBFABBBPMOK; // 0x3C
	::HJJDNCEFDPA_GBIKADBNIMF LPMNNLIDBIA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJDNCEFDPA__CTOR_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single POHHMNEAFMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HJJDNCEFDPA_APNOPDLLKKA_OFFSET))(this, POHHMNEAFMD);
	}

	::System::Void JNPDIBMFMKL(::HOHKFPMMAJC*& HDIICPDGKNG)
	{
		return ((::System::Void(*)(::PVOID, ::HOHKFPMMAJC*&))((::PBYTE)hIl2Cpp + HJJDNCEFDPA_JNPDIBMFMKL_OFFSET))(this, HDIICPDGKNG);
	}

	::System::Void DGBMGDBPAJK(::HOHKFPMMAJC*& JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HOHKFPMMAJC*&))((::PBYTE)hIl2Cpp + HJJDNCEFDPA_DGBMGDBPAJK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HJJDNCEFDPA_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::ConfigWaveMorphParam* DFAEJKIBHIJ, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigWaveMorphParam*, ::System::Single))((::PBYTE)hIl2Cpp + HJJDNCEFDPA_PJPMNEMEHCJ_OFFSET))(this, DFAEJKIBHIJ, HNADDAHLIFJ);
	}
};
