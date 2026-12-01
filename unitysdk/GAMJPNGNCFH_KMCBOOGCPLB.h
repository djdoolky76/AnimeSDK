#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Nap::NapECS { class EcsEntity; }

#define GAMJPNGNCFH_KMCBOOGCPLB_CADBCDMECEP_OFFSET UNITYSDK_OFFSET(0x14075C80)
#define GAMJPNGNCFH_KMCBOOGCPLB_DLNJJMMHPOM_OFFSET UNITYSDK_OFFSET(0x14075C60)
#define GAMJPNGNCFH_KMCBOOGCPLB_FGEAABBMPAA_OFFSET UNITYSDK_OFFSET(0x14075CA0)
#define GAMJPNGNCFH_KMCBOOGCPLB_IMAELPFECPM_OFFSET UNITYSDK_OFFSET(0x14075C90)
#define GAMJPNGNCFH_KMCBOOGCPLB_NFIJMGOMJKL_OFFSET UNITYSDK_OFFSET(0x14075C70)
#define GAMJPNGNCFH_KMCBOOGCPLB__CTOR_OFFSET UNITYSDK_OFFSET(0x14075C50)

inline static constexpr unsigned int GAMJPNGNCFH_KMCBOOGCPLB_TypeDefinitionIndex = 68481;

class GAMJPNGNCFH_KMCBOOGCPLB : public ::System::Object
{
public:
	::Nap::NapECS::EcsEntity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMJPNGNCFH_KMCBOOGCPLB__CTOR_OFFSET))(this);
	}

	::System::Void DLNJJMMHPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMJPNGNCFH_KMCBOOGCPLB_DLNJJMMHPOM_OFFSET))(this);
	}

	::System::Void NFIJMGOMJKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMJPNGNCFH_KMCBOOGCPLB_NFIJMGOMJKL_OFFSET))(this);
	}

	::System::Void CADBCDMECEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMJPNGNCFH_KMCBOOGCPLB_CADBCDMECEP_OFFSET))(this);
	}

	::System::Void IMAELPFECPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMJPNGNCFH_KMCBOOGCPLB_IMAELPFECPM_OFFSET))(this);
	}

	::System::Void FGEAABBMPAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMJPNGNCFH_KMCBOOGCPLB_FGEAABBMPAA_OFFSET))(this);
	}
};
