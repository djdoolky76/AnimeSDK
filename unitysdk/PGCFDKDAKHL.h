#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNMKIBCJEHH.h"

class JEGMLPGIBKL;
class LJIJMKBBADE;
namespace MoleMole { class ConfigTempleLevelUpEvent; }

#define PGCFDKDAKHL_BNCEOPCNHMI_OFFSET UNITYSDK_OFFSET(0x165FB4F0)
#define PGCFDKDAKHL_DPGKCMLMBOO_OFFSET UNITYSDK_OFFSET(0x165FC820)
#define PGCFDKDAKHL_HMCGKCAMBOB_OFFSET UNITYSDK_OFFSET(0x165FB890)
#define PGCFDKDAKHL_OPGDCHFKDAF_OFFSET UNITYSDK_OFFSET(0x165FC790)
#define PGCFDKDAKHL__CTOR_OFFSET UNITYSDK_OFFSET(0x165FB330)

inline static constexpr unsigned int PGCFDKDAKHL_TypeDefinitionIndex = 94497;

class PGCFDKDAKHL : public ::PNMKIBCJEHH
{
public:
	// static const ::System::String* NLGBCIFNHOL; // 0x0
	// static const ::System::String* DENPDNJADFK; // 0x0
	// static const ::System::String* CEDJOGNBILC; // 0x0
	::LJIJMKBBADE* JCHFCLIDMEF; // 0x28
	::LJIJMKBBADE* JKAHJCLPCHO; // 0x30

	::System::Void _ctor(::JEGMLPGIBKL* CDLFPGKDLHK, ::MoleMole::ConfigTempleLevelUpEvent* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::JEGMLPGIBKL*, ::MoleMole::ConfigTempleLevelUpEvent*))((::PBYTE)hIl2Cpp + PGCFDKDAKHL__CTOR_OFFSET))(this, CDLFPGKDLHK, HBJOMBHDEDL);
	}

	::System::Void BNCEOPCNHMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCFDKDAKHL_BNCEOPCNHMI_OFFSET))(this);
	}

	::System::Void HMCGKCAMBOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCFDKDAKHL_HMCGKCAMBOB_OFFSET))(this);
	}

	::System::Void OPGDCHFKDAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCFDKDAKHL_OPGDCHFKDAF_OFFSET))(this);
	}

	::System::Void DPGKCMLMBOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCFDKDAKHL_DPGKCMLMBOO_OFFSET))(this);
	}
};
