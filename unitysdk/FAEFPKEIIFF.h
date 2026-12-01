#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKNKMFEDK.h"

class AHALJIEHPLB;
class JABHEAAICML;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAEFPKEIIFF_BFOOIOKGAIK_OFFSET UNITYSDK_OFFSET(0x19BB0970)
#define FAEFPKEIIFF_DDIOHHFGAGF_OFFSET UNITYSDK_OFFSET(0x19BB0470)
#define FAEFPKEIIFF_HBALLKBNONL_OFFSET UNITYSDK_OFFSET(0x19BB02E0)
#define FAEFPKEIIFF_IHOBBDPMLFI_OFFSET UNITYSDK_OFFSET(0x19BB0280)
#define FAEFPKEIIFF_JOICNPGEOLC_OFFSET UNITYSDK_OFFSET(0x19BB0880)
#define FAEFPKEIIFF_KGCOCNCBBPB_OFFSET UNITYSDK_OFFSET(0x19BB0720)
#define FAEFPKEIIFF_KGOGINMPLDA_OFFSET UNITYSDK_OFFSET(0x19BB0260)
#define FAEFPKEIIFF__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB0250)

inline static constexpr unsigned int FAEFPKEIIFF_TypeDefinitionIndex = 48693;

class FAEFPKEIIFF : public ::GNAKNKMFEDK
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LPEBOEIKKHC; // 0x10
	::System::Action* LHFLLLBFEDP; // 0x18
	::JABHEAAICML* JPODPJDKNFJ; // 0x20
	::MoleMole::UIActivityCompWeekRewardBtnWidgetController* KALKEPJLGIN; // 0x28
	::AHALJIEHPLB* HFJCEFNEBBP; // 0x30
	::System::String* DMNNFIAOFFC; // 0x38
	::System::Int32 ADKHFHJBCAH; // 0x40
	::System::Boolean DLEPFNJENJF; // 0x44
	::System::Byte _padding0[0x3];
	::System::Int32 ODJJEMPOAOL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEFPKEIIFF__CTOR_OFFSET))(this);
	}

	::System::Void KGOGINMPLDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEFPKEIIFF_KGOGINMPLDA_OFFSET))(this);
	}

	::System::Void IHOBBDPMLFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEFPKEIIFF_IHOBBDPMLFI_OFFSET))(this);
	}

	::System::Void DDIOHHFGAGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEFPKEIIFF_DDIOHHFGAGF_OFFSET))(this);
	}

	::System::Void HBALLKBNONL(::System::Boolean BBPDDIAAEKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAEFPKEIIFF_HBALLKBNONL_OFFSET))(this, BBPDDIAAEKH);
	}

	::System::Void KGCOCNCBBPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEFPKEIIFF_KGCOCNCBBPB_OFFSET))(this);
	}

	::System::Void JOICNPGEOLC(::MoleMole::UIActivityCompWeekRewardBtnWidgetController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIActivityCompWeekRewardBtnWidgetController*))((::PBYTE)hIl2Cpp + FAEFPKEIIFF_JOICNPGEOLC_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void BFOOIOKGAIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEFPKEIIFF_BFOOIOKGAIK_OFFSET))(this);
	}
};
