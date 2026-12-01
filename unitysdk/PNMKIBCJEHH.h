#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DPDHEKGEPPG;
class JEGMLPGIBKL;
namespace MoleMole { class ConfigTempleLevelUpEvent; }

#define PNMKIBCJEHH_BIGCNEOABHL_OFFSET UNITYSDK_OFFSET(0x1CA99060)
#define PNMKIBCJEHH_BNCEOPCNHMI_OFFSET UNITYSDK_OFFSET(0x1CA99000)
#define PNMKIBCJEHH_FNKGHNBEPJF_OFFSET UNITYSDK_OFFSET(0x1CA99040)
#define PNMKIBCJEHH_HMCGKCAMBOB_OFFSET UNITYSDK_OFFSET(0x1CA98FC0)
#define PNMKIBCJEHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA98FB0)

inline static constexpr unsigned int PNMKIBCJEHH_TypeDefinitionIndex = 78615;

class PNMKIBCJEHH : public ::System::Object
{
public:
	::JEGMLPGIBKL* OFFKKJJKAOD; // 0x10
	::MoleMole::ConfigTempleLevelUpEvent* LJCBHDIOOEK; // 0x18
	::System::Boolean DNIPPBANNAC; // 0x20

	::System::Void _ctor(::JEGMLPGIBKL* CDLFPGKDLHK, ::MoleMole::ConfigTempleLevelUpEvent* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::JEGMLPGIBKL*, ::MoleMole::ConfigTempleLevelUpEvent*))((::PBYTE)hIl2Cpp + PNMKIBCJEHH__CTOR_OFFSET))(this, CDLFPGKDLHK, HBJOMBHDEDL);
	}

	::System::Void HMCGKCAMBOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMKIBCJEHH_HMCGKCAMBOB_OFFSET))(this);
	}

	::System::Void BNCEOPCNHMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMKIBCJEHH_BNCEOPCNHMI_OFFSET))(this);
	}

	::System::Single FNKGHNBEPJF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMKIBCJEHH_FNKGHNBEPJF_OFFSET))(this);
	}

	::System::Void BIGCNEOABHL(::DPDHEKGEPPG* LBAEOGFIMEP)
	{
		return ((::System::Void(*)(::PVOID, ::DPDHEKGEPPG*))((::PBYTE)hIl2Cpp + PNMKIBCJEHH_BIGCNEOABHL_OFFSET))(this, LBAEOGFIMEP);
	}
};
