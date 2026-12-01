#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFDPIMNHCAN.h"

namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIControlReference; }
namespace System { template <typename T> class Func_1; }

#define ILLBEGKCDAN_GJEKJKDLDFC_OFFSET UNITYSDK_OFFSET(0x166F7170)
#define ILLBEGKCDAN_LNCHOLBHPJC_OFFSET UNITYSDK_OFFSET(0x166F7000)
#define ILLBEGKCDAN__CTOR_OFFSET UNITYSDK_OFFSET(0x166F7120)

inline static constexpr unsigned int ILLBEGKCDAN_TypeDefinitionIndex = 47697;

class ILLBEGKCDAN : public ::NFDPIMNHCAN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILLBEGKCDAN__CTOR_OFFSET))(this);
	}

	::MoleMole::ScrollViewItemWidgetController* LNCHOLBHPJC(::System::Func_1<::MoleMole::UIControlReference*>* HICIJLFGCNL)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + ILLBEGKCDAN_LNCHOLBHPJC_OFFSET))(this, HICIJLFGCNL);
	}

	::MoleMole::ScrollViewItemWidgetController* GJEKJKDLDFC(::System::Func_1<::MoleMole::UIControlReference*>* JHCNJMPAMGC)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + ILLBEGKCDAN_GJEKJKDLDFC_OFFSET))(this, JHCNJMPAMGC);
	}
};
