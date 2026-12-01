#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class KMLPIFGCNLB;
namespace System { class Action; }
namespace System { class String; }

#define GPCDDNNMINK_BBJOIGPDHCD_OFFSET UNITYSDK_OFFSET(0x17546400)
#define GPCDDNNMINK_CKHHLLEBFMM_OFFSET UNITYSDK_OFFSET(0x17547E20)
#define GPCDDNNMINK_CLNOENPODAJ_OFFSET UNITYSDK_OFFSET(0x17548300)
#define GPCDDNNMINK_EFKMFFDKFEM_OFFSET UNITYSDK_OFFSET(0x17548310)
#define GPCDDNNMINK_HFMHJLGJAGC_OFFSET UNITYSDK_OFFSET(0x17547BA0)
#define GPCDDNNMINK_HIABKFHALIH_OFFSET UNITYSDK_OFFSET(0x17547BB0)
#define GPCDDNNMINK_HPMCOIMONGJ_OFFSET UNITYSDK_OFFSET(0x17546BD0)
#define GPCDDNNMINK_KMAHOFINNIC_OFFSET UNITYSDK_OFFSET(0x17546DA0)
#define GPCDDNNMINK_LABJMGHOFIA_OFFSET UNITYSDK_OFFSET(0x17546810)
#define GPCDDNNMINK_PJBHGKJNEHL_OFFSET UNITYSDK_OFFSET(0x17547860)

inline static constexpr unsigned int GPCDDNNMINK_TypeDefinitionIndex = 57083;

class GPCDDNNMINK : public ::System::Object
{
public:
	static ::System::String** StaticGet_GKIBAOCAANC()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GPCDDNNMINK_TypeDefinitionIndex)->GetStaticField(0x43170);
	}
	static ::KMLPIFGCNLB** StaticGet__JGAMMOLNJID_k__BackingField()
	{
		return (::KMLPIFGCNLB**)Il2CppClass::FromTypeDefinitionIndex(GPCDDNNMINK_TypeDefinitionIndex)->GetStaticField(0x43178);
	}
	static ::System::Boolean* StaticGet_CLGGHONPOOB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GPCDDNNMINK_TypeDefinitionIndex)->GetStaticField(0x10490);
	}
	// static const ::System::String* BICOEPHOEKE; // 0x0

	static ::System::Void BBJOIGPDHCD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPCDDNNMINK_BBJOIGPDHCD_OFFSET))();
	}

	static ::System::Boolean PJBHGKJNEHL(::EFMNFHEMMBN& AADBGMDGJPB, ::System::Int32 GGBILJIGFIE, ::System::UInt32& LCEPGOEFNCI, ::System::UInt32& KANHHHBMFAL)
	{
		return ((::System::Boolean(*)(::EFMNFHEMMBN&, ::System::Int32, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + GPCDDNNMINK_PJBHGKJNEHL_OFFSET))(AADBGMDGJPB, GGBILJIGFIE, LCEPGOEFNCI, KANHHHBMFAL);
	}

	static ::System::Boolean KMAHOFINNIC(::System::UInt32& LCEPGOEFNCI, ::System::UInt32& KANHHHBMFAL)
	{
		return ((::System::Boolean(*)(::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + GPCDDNNMINK_KMAHOFINNIC_OFFSET))(LCEPGOEFNCI, KANHHHBMFAL);
	}

	static ::System::Void HFMHJLGJAGC(::KMLPIFGCNLB* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::KMLPIFGCNLB*))((::PBYTE)hIl2Cpp + GPCDDNNMINK_HFMHJLGJAGC_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void HPMCOIMONGJ(::System::UInt32 LCEPGOEFNCI, ::System::UInt32 KANHHHBMFAL)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GPCDDNNMINK_HPMCOIMONGJ_OFFSET))(LCEPGOEFNCI, KANHHHBMFAL);
	}

	static ::System::Boolean LABJMGHOFIA(::System::String*& FCEBEBBMPCL, ::System::String*& HAKMJBHMMBC)
	{
		return ((::System::Boolean(*)(::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + GPCDDNNMINK_LABJMGHOFIA_OFFSET))(FCEBEBBMPCL, HAKMJBHMMBC);
	}

	static ::System::Void CKHHLLEBFMM(::Foundation::ViewObject::ViewObjectHandle NMKLHPAADBH)
	{
		return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + GPCDDNNMINK_CKHHLLEBFMM_OFFSET))(NMKLHPAADBH);
	}

	static ::KMLPIFGCNLB* CLNOENPODAJ()
	{
		return ((::KMLPIFGCNLB*(*)())((::PBYTE)hIl2Cpp + GPCDDNNMINK_CLNOENPODAJ_OFFSET))();
	}

	static ::System::Void HIABKFHALIH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPCDDNNMINK_HIABKFHALIH_OFFSET))();
	}

	static ::System::Void EFKMFFDKFEM(::EFMNFHEMMBN& AADBGMDGJPB, ::System::Boolean IELOGFDHGBM, ::System::String* PDPDAJKCBDA, ::System::Action* MJFONLHOEJM)
	{
		return ((::System::Void(*)(::EFMNFHEMMBN&, ::System::Boolean, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + GPCDDNNMINK_EFKMFFDKFEM_OFFSET))(AADBGMDGJPB, IELOGFDHGBM, PDPDAJKCBDA, MJFONLHOEJM);
	}
};
