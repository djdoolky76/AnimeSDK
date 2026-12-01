#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"
#include "unitysdk/EGPGEMJCJJA_PGCOKPAKHIG.h"

class EGIGINPJPDE;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EGPGEMJCJJA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x21471D40)
#define EGPGEMJCJJA_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x21471A30)
#define EGPGEMJCJJA_FFJHCONAOBA_OFFSET UNITYSDK_OFFSET(0x21471AA0)
#define EGPGEMJCJJA_ICCNLPDCJAH_OFFSET UNITYSDK_OFFSET(0x21471C20)
#define EGPGEMJCJJA_JFBFNIHOBGG_OFFSET UNITYSDK_OFFSET(0x21471CB0)
#define EGPGEMJCJJA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x214719E0)
#define EGPGEMJCJJA__CTOR_OFFSET UNITYSDK_OFFSET(0x21471BA0)

inline static constexpr unsigned int EGPGEMJCJJA_TypeDefinitionIndex = 100601;

class EGPGEMJCJJA : public ::BLDMLBBFJHO
{
public:
	::EGIGINPJPDE* OLANEHKLFBJ; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* MCDHAPODMKB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPGEMJCJJA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + EGPGEMJCJJA_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPGEMJCJJA_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void FFJHCONAOBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPGEMJCJJA_FFJHCONAOBA_OFFSET))(this);
	}

	::System::Void ICCNLPDCJAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPGEMJCJJA_ICCNLPDCJAH_OFFSET))(this);
	}

	::System::Void JFBFNIHOBGG(::System::Action_1<::System::Object*>* EEGJLNBJNBI, ::EGPGEMJCJJA_PGCOKPAKHIG DFAEJKIBHIJ, ::System::UInt32 NCIFMMAPEBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::EGPGEMJCJJA_PGCOKPAKHIG, ::System::UInt32))((::PBYTE)hIl2Cpp + EGPGEMJCJJA_JFBFNIHOBGG_OFFSET))(this, EEGJLNBJNBI, DFAEJKIBHIJ, NCIFMMAPEBM);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EGPGEMJCJJA_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};
