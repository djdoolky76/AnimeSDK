#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
class MonoUITableScrollV2;
class PGDCEPOGNID;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIGeneralItemTips2PopWindowController; }
namespace MoleMole { class UIWidgetController; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KELCKOGJHOG_AIIMIFDEJCB_OFFSET UNITYSDK_OFFSET(0x1C99D0E0)
#define KELCKOGJHOG_CPGCJDIDBNA_OFFSET UNITYSDK_OFFSET(0x1C99CA40)
#define KELCKOGJHOG_HJINOOMDAHM_OFFSET UNITYSDK_OFFSET(0x1C99C990)
#define KELCKOGJHOG_IGPNDOOCAFC_OFFSET UNITYSDK_OFFSET(0x1C99CC00)
#define KELCKOGJHOG_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1C99CE20)
#define KELCKOGJHOG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1C99C850)
#define KELCKOGJHOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99C710)

inline static constexpr unsigned int KELCKOGJHOG_TypeDefinitionIndex = 82978;

class KELCKOGJHOG : public ::System::Object
{
public:
	::LLCDNGJDBDO* EFCDPCCKDJB; // 0x10
	::MoleMole::UIGeneralItemTips2PopWindowController* GEILHNPKMKI; // 0x18
	::MonoUITableScrollV2* CIKONKLLLCB; // 0x20
	::MoleMole::UIWidgetController* DEDJDAFFOJN; // 0x28
	::System::Collections::Generic::List_1<::PGDCEPOGNID*>* OOKOGAJNPBO; // 0x30

	::System::Void _ctor(::MoleMole::UIWidgetController* GPMBJCKOIOG, ::MonoUITableScrollV2* PINJDHDPLDF, ::LLCDNGJDBDO* OKLOCAOCBJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWidgetController*, ::MonoUITableScrollV2*, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + KELCKOGJHOG__CTOR_OFFSET))(this, GPMBJCKOIOG, PINJDHDPLDF, OKLOCAOCBJD);
	}

	::System::Void _ctor_1(::MoleMole::UIGeneralItemTips2PopWindowController* FMKGFOHMEGO, ::MonoUITableScrollV2* PINJDHDPLDF, ::LLCDNGJDBDO* OKLOCAOCBJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralItemTips2PopWindowController*, ::MonoUITableScrollV2*, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + KELCKOGJHOG__CTOR_1_OFFSET))(this, FMKGFOHMEGO, PINJDHDPLDF, OKLOCAOCBJD);
	}

	::System::Int32 HJINOOMDAHM(::System::Int32 EAAIPMCCKGP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KELCKOGJHOG_HJINOOMDAHM_OFFSET))(this, EAAIPMCCKGP);
	}

	::MoleMole::ScrollViewItemWidgetController* CPGCJDIDBNA(::System::Func_1<::MoleMole::UIControlReference*>* AAEEPHGGMFM)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + KELCKOGJHOG_CPGCJDIDBNA_OFFSET))(this, AAEEPHGGMFM);
	}

	::System::Void NEEPDNJDOEE(::System::Int32 EDKEGEHPFDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KELCKOGJHOG_NEEPDNJDOEE_OFFSET))(this, EDKEGEHPFDP);
	}

	::MoleMole::ScrollViewItemWidgetController* AIIMIFDEJCB(::System::Func_1<::MoleMole::UIControlReference*>* AAEEPHGGMFM)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + KELCKOGJHOG_AIIMIFDEJCB_OFFSET))(this, AAEEPHGGMFM);
	}

	::MoleMole::UIBaseController* IGPNDOOCAFC()
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELCKOGJHOG_IGPNDOOCAFC_OFFSET))(this);
	}
};
