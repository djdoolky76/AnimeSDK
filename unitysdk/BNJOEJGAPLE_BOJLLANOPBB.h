#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralSubtitleV2PopWindowController; }
namespace System { class String; }

#define BNJOEJGAPLE_BOJLLANOPBB_DKJLJFEPHJA_OFFSET UNITYSDK_OFFSET(0x15AA0750)
#define BNJOEJGAPLE_BOJLLANOPBB_KOPHNAFIDJE_OFFSET UNITYSDK_OFFSET(0x15AA0BE0)
#define BNJOEJGAPLE_BOJLLANOPBB_MNMLCCFPNJD_OFFSET UNITYSDK_OFFSET(0x15AA0DE0)
#define BNJOEJGAPLE_BOJLLANOPBB__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA0DD0)

inline static constexpr unsigned int BNJOEJGAPLE_BOJLLANOPBB_TypeDefinitionIndex = 79628;

class BNJOEJGAPLE_BOJLLANOPBB : public ::System::Object
{
public:
	static ::MoleMole::UIGeneralSubtitleV2PopWindowController** StaticGet_ELHAFHIMOFN()
	{
		return (::MoleMole::UIGeneralSubtitleV2PopWindowController**)Il2CppClass::FromTypeDefinitionIndex(BNJOEJGAPLE_BOJLLANOPBB_TypeDefinitionIndex)->GetStaticField(0x51960);
	}
	::MoleMole::UIGeneralSubtitleV2PopWindowController* GLFIMBOOJNM; // 0x10
	::System::Boolean HLPJAFELOBP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJOEJGAPLE_BOJLLANOPBB__CTOR_OFFSET))(this);
	}

	::System::Void DKJLJFEPHJA(::System::String* JCGLAOOKGCN, ::System::Int32 LHCBBLIBCLL, ::System::Int32 PIPAKHIAGFA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BNJOEJGAPLE_BOJLLANOPBB_DKJLJFEPHJA_OFFSET))(this, JCGLAOOKGCN, LHCBBLIBCLL, PIPAKHIAGFA);
	}

	::System::Void KOPHNAFIDJE(::System::Int32 PIPAKHIAGFA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNJOEJGAPLE_BOJLLANOPBB_KOPHNAFIDJE_OFFSET))(this, PIPAKHIAGFA);
	}

	static ::System::Void MNMLCCFPNJD(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNJOEJGAPLE_BOJLLANOPBB_MNMLCCFPNJD_OFFSET))(PLLKPHJAIAN);
	}
};
