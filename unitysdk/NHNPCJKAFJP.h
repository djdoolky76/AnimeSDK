#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOKDBJOLOGE.h"
#include "unitysdk/NHNPCJKAFJP_HIFNLACFFKG.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/GDFACCLFDIE.h"

class CNMGONAFCOM;
class JAEJALJGCKA;
namespace MoleMole { class UIUrbanMapPointWidgetContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NHNPCJKAFJP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x14FF7DD0)
#define NHNPCJKAFJP_BNLALKLCLIM_OFFSET UNITYSDK_OFFSET(0x14FF76E0)
#define NHNPCJKAFJP_CJPOJFHAOIC_1_OFFSET UNITYSDK_OFFSET(0x14FF75F0)
#define NHNPCJKAFJP_CJPOJFHAOIC_OFFSET UNITYSDK_OFFSET(0x14FF7460)
#define NHNPCJKAFJP_FMBGBHLMIOM_OFFSET UNITYSDK_OFFSET(0x14FF7E10)
#define NHNPCJKAFJP_GILFMJMHDHN_OFFSET UNITYSDK_OFFSET(0x14FF70A0)
#define NHNPCJKAFJP_HLKHKDCJFJO_OFFSET UNITYSDK_OFFSET(0x14FF7790)
#define NHNPCJKAFJP_JMFGHNJPHHL_OFFSET UNITYSDK_OFFSET(0x14FF6E10)
#define NHNPCJKAFJP_NPKCCMHEPJM_OFFSET UNITYSDK_OFFSET(0x14FF6FC0)
#define NHNPCJKAFJP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14FF7740)
#define NHNPCJKAFJP__CTOR_OFFSET UNITYSDK_OFFSET(0x14FF5CC0)

inline static constexpr unsigned int NHNPCJKAFJP_TypeDefinitionIndex = 79716;

class NHNPCJKAFJP : public ::HOKDBJOLOGE
{
public:
	::NHNPCJKAFJP_HIFNLACFFKG NKIFEPMLOIK; // 0x10
	::System::Int32 INPKKKCABOG; // 0x30

	::System::Void _ctor(::System::Int32 AHEDHBGOHIG, ::CNMGONAFCOM* PCMFPJJNLCD, ::GDFACCLFDIE FJMKJNLDGLJ, ::JAEJALJGCKA* KGMDNMEJOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::CNMGONAFCOM*, ::GDFACCLFDIE, ::JAEJALJGCKA*))((::PBYTE)hIl2Cpp + NHNPCJKAFJP__CTOR_OFFSET))(this, AHEDHBGOHIG, PCMFPJJNLCD, FJMKJNLDGLJ, KGMDNMEJOKP);
	}

	::System::Boolean JMFGHNJPHHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNPCJKAFJP_JMFGHNJPHHL_OFFSET))(this);
	}

	::System::Boolean NPKCCMHEPJM(::MoleMole::UIUrbanMapPointWidgetContext* GCCPDNECMBC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIUrbanMapPointWidgetContext*))((::PBYTE)hIl2Cpp + NHNPCJKAFJP_NPKCCMHEPJM_OFFSET))(this, GCCPDNECMBC);
	}

	::System::Boolean GILFMJMHDHN(::GDFACCLFDIE KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDFACCLFDIE))((::PBYTE)hIl2Cpp + NHNPCJKAFJP_GILFMJMHDHN_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Boolean CJPOJFHAOIC(::MoleMole::UIUrbanMapPointWidgetContext* GCCPDNECMBC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIUrbanMapPointWidgetContext*))((::PBYTE)hIl2Cpp + NHNPCJKAFJP_CJPOJFHAOIC_OFFSET))(this, GCCPDNECMBC);
	}

	::System::Boolean CJPOJFHAOIC_1(::GDFACCLFDIE KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDFACCLFDIE))((::PBYTE)hIl2Cpp + NHNPCJKAFJP_CJPOJFHAOIC_1_OFFSET))(this, KDGLIEKCDJB);
	}

	::GDFACCLFDIE BNLALKLCLIM()
	{
		return ((::GDFACCLFDIE(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNPCJKAFJP_BNLALKLCLIM_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNPCJKAFJP_TOSTRING_OFFSET))(this);
	}

	static ::CNMGONAFCOM* HLKHKDCJFJO(::System::Collections::Generic::List_1<::System::Int32>* IKBLCBEPBGC, ::System::Int32 IKMKIFGMEAL, ::Foundation::ViewObject::GroupMemberIdentifier& FBLKCOCCGKN)
	{
		return ((::CNMGONAFCOM*(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32, ::Foundation::ViewObject::GroupMemberIdentifier&))((::PBYTE)hIl2Cpp + NHNPCJKAFJP_HLKHKDCJFJO_OFFSET))(IKBLCBEPBGC, IKMKIFGMEAL, FBLKCOCCGKN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNPCJKAFJP_BAFJFFOCDAC_OFFSET))(this);
	}

	static ::System::Boolean FMBGBHLMIOM(::System::Int32 AHEDHBGOHIG, ::System::Collections::Generic::List_1<::System::Object*>* GLGLDJLPKOA)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NHNPCJKAFJP_FMBGBHLMIOM_OFFSET))(AHEDHBGOHIG, GLGLDJLPKOA);
	}
};
