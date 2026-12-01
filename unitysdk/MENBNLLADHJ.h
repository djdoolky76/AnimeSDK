#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class NamePanelTrait; }
namespace System { class Object; }

#define MENBNLLADHJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7EDDA0)
#define MENBNLLADHJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EDD70)
#define MENBNLLADHJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EDE90)
#define MENBNLLADHJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7EDEA0)
#define MENBNLLADHJ_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7EDF10)
#define MENBNLLADHJ_LDGDNKAJNLK_OFFSET UNITYSDK_OFFSET(0x15DCAE30)
#define MENBNLLADHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x7EDD60)

inline static constexpr unsigned int MENBNLLADHJ_TypeDefinitionIndex = 82835;

struct alignas(4) MENBNLLADHJ
{
	::System::Boolean FIMPJGNLKCF; // 0x10
	::System::Boolean NHNJKIJAPMK; // 0x11
	::System::Boolean EFLHIIGIBDP; // 0x12
	::System::Boolean OBFEKAKAJGL; // 0x13
	::System::Boolean MMCHGCILALL; // 0x14
	::System::Boolean BDJDIOIAOFA; // 0x15
	::System::Byte _padding0[0x2];
	::System::Single MGBJGEKHEPJ; // 0x18
	::System::Single INNBDJODCNJ; // 0x1C
	::System::Single FOHOGGBEHGA; // 0x20
	::System::Boolean BCJMFGALPBF; // 0x24
	::System::Boolean PLCLAMHJOOK; // 0x25

	::System::Void _ctor(::System::Boolean DPEBOEEEMJJ, ::System::Boolean HCGLGFODAKH, ::System::Boolean FDPJIPFPFFC, ::System::Boolean FJFLEAIJMIA, ::System::Boolean PJOCFGLLKCG, ::System::Single EEAPJPLKIFA, ::System::Single MOKPFGJDFOC, ::System::Single LMGNKGIIMNE, ::System::Boolean JDDLEEJNCLJ, ::System::Boolean BFBBNBDOMMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MENBNLLADHJ__CTOR_OFFSET))(this, DPEBOEEEMJJ, HCGLGFODAKH, FDPJIPFPFFC, FJFLEAIJMIA, PJOCFGLLKCG, EEAPJPLKIFA, MOKPFGJDFOC, LMGNKGIIMNE, JDDLEEJNCLJ, BFBBNBDOMMK);
	}

	/*
	::System::Boolean Equals(::MENBNLLADHJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MENBNLLADHJ))((::PBYTE)hIl2Cpp + MENBNLLADHJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MENBNLLADHJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MENBNLLADHJ_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MENBNLLADHJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::MENBNLLADHJ LDGDNKAJNLK(::MoleMole::Config::NamePanelTrait* AFICMAGLMAH)
	{
		return ((::MENBNLLADHJ(*)(::MoleMole::Config::NamePanelTrait*))((::PBYTE)hIl2Cpp + MENBNLLADHJ_LDGDNKAJNLK_OFFSET))(AFICMAGLMAH);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MENBNLLADHJ_KFOEDOONLKE_OFFSET))(this);
	}
};
