#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/BrEntityType.h"
#include "unitysdk/System/Object.h"

class AHIFJOCKKBJ;
class DFAAMNHBGBC;
class FBPCMBHKLCJ;
class GMCCCBEMCCJ;
class LKEADKKMABM;
class MJGPPOGOPPH;
class OGIGLBEMNFB;

#define IMKLEIKIMJN_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1FB251D0)
#define IMKLEIKIMJN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1FB24FE0)
#define IMKLEIKIMJN_OMFNPOLMDAO_OFFSET UNITYSDK_OFFSET(0x1FB250C0)
#define IMKLEIKIMJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB24FD0)

inline static constexpr unsigned int IMKLEIKIMJN_TypeDefinitionIndex = 97895;

class IMKLEIKIMJN : public ::System::Object
{
public:
	::DFAAMNHBGBC* FOLHAKPOHIC; // 0x10
	::MJGPPOGOPPH* FHMKCOFKOMD; // 0x18
	::LKEADKKMABM* EOIKLEOGDLK; // 0x20
	::OGIGLBEMNFB* CPALHJDIKLC; // 0x28
	::FBPCMBHKLCJ* AEHLDGOHIGE; // 0x30

	::System::Void _ctor(::AHIFJOCKKBJ* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AHIFJOCKKBJ*))((::PBYTE)hIl2Cpp + IMKLEIKIMJN__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	::GMCCCBEMCCJ* OMFNPOLMDAO(::MoleMole::Arcade::BallsRace::BrEntityType EDLHIBBHHIK)
	{
		return ((::GMCCCBEMCCJ*(*)(::PVOID, ::MoleMole::Arcade::BallsRace::BrEntityType))((::PBYTE)hIl2Cpp + IMKLEIKIMJN_OMFNPOLMDAO_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void KBMCCJFGBFI(::AHIFJOCKKBJ* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AHIFJOCKKBJ*))((::PBYTE)hIl2Cpp + IMKLEIKIMJN_KBMCCJFGBFI_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKLEIKIMJN_CIMGJNBCKKP_OFFSET))(this);
	}
};
