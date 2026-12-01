#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HKIIECIFPFD;
class PBCHGFMPODG;
namespace MoleMole::Battle { class Entity; }

#define PBCHGFMPODG_GLKJMACJKAA_AIBNPBAIEGC_OFFSET UNITYSDK_OFFSET(0x13103D10)
#define PBCHGFMPODG_GLKJMACJKAA_NEIAHDMNNMC_OFFSET UNITYSDK_OFFSET(0x13103C50)
#define PBCHGFMPODG_GLKJMACJKAA__CTOR_OFFSET UNITYSDK_OFFSET(0x13103C40)

inline static constexpr unsigned int PBCHGFMPODG_GLKJMACJKAA_TypeDefinitionIndex = 76665;

class PBCHGFMPODG_GLKJMACJKAA : public ::System::Object
{
public:
	::HKIIECIFPFD* CDLFPGKDLHK; // 0x10
	::PBCHGFMPODG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCHGFMPODG_GLKJMACJKAA__CTOR_OFFSET))(this);
	}

	::System::Void NEIAHDMNNMC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PBCHGFMPODG_GLKJMACJKAA_NEIAHDMNNMC_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void AIBNPBAIEGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCHGFMPODG_GLKJMACJKAA_AIBNPBAIEGC_OFFSET))(this);
	}
};
