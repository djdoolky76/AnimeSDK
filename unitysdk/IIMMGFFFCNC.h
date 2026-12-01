#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"

class IDOALOFCBFG;
class KOGFHPBHJLL;
class MMBBJPKNCOJ;
class NAGDDKKNCPI;
namespace MoleMole { class UIHollowMainPageController; }
namespace System { class String; }

#define IIMMGFFFCNC_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1CB3CDF0)
#define IIMMGFFFCNC_FHAHENOBNIH_OFFSET UNITYSDK_OFFSET(0x1CB3C720)
#define IIMMGFFFCNC_FNPPHIAGAAN_OFFSET UNITYSDK_OFFSET(0x1CB3CDA0)
#define IIMMGFFFCNC_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1CB3C660)
#define IIMMGFFFCNC_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x1CB3C8F0)
#define IIMMGFFFCNC_NFALDOMKHKC_OFFSET UNITYSDK_OFFSET(0x1CB3C940)
#define IIMMGFFFCNC_NFOMDHMONMD_OFFSET UNITYSDK_OFFSET(0x1CB3CA40)
#define IIMMGFFFCNC_NINOBOEKBLC_OFFSET UNITYSDK_OFFSET(0x1CB3CD00)
#define IIMMGFFFCNC_OLILPAOPKJK_OFFSET UNITYSDK_OFFSET(0x1CB3CBF0)
#define IIMMGFFFCNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3C5D0)

inline static constexpr unsigned int IIMMGFFFCNC_TypeDefinitionIndex = 58805;

class IIMMGFFFCNC
{
public:
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x30
	::IDOALOFCBFG* KGAGIJLCAOJ; // 0x38
	::MoleMole::UIHollowMainPageController* OGBHLAHPANB; // 0x40

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + IIMMGFFFCNC__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + IIMMGFFFCNC_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::String* NFALDOMKHKC(::NAGDDKKNCPI* CFJNEPDPCBP)
	{
		return ((::System::String*(*)(::PVOID, ::NAGDDKKNCPI*))((::PBYTE)hIl2Cpp + IIMMGFFFCNC_NFALDOMKHKC_OFFSET))(this, CFJNEPDPCBP);
	}

	::System::Boolean FHAHENOBNIH(::MMBBJPKNCOJ* JFOCNGJBBPF, ::NAGDDKKNCPI*& CFJNEPDPCBP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MMBBJPKNCOJ*, ::NAGDDKKNCPI*&))((::PBYTE)hIl2Cpp + IIMMGFFFCNC_FHAHENOBNIH_OFFSET))(this, JFOCNGJBBPF, CFJNEPDPCBP);
	}

	::System::Void NFOMDHMONMD(::System::String* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IIMMGFFFCNC_NFOMDHMONMD_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMMGFFFCNC_MHPACIPADJO_OFFSET))(this);
	}

	::System::String* OLILPAOPKJK(::System::Int32 OBMHAIFMPNN)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IIMMGFFFCNC_OLILPAOPKJK_OFFSET))(this, OBMHAIFMPNN);
	}

	::System::ValueTuple_2<::System::Boolean, ::System::String*> NINOBOEKBLC(::System::String* OADGGOIJEJB)
	{
		return ((::System::ValueTuple_2<::System::Boolean, ::System::String*>(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IIMMGFFFCNC_NINOBOEKBLC_OFFSET))(this, OADGGOIJEJB);
	}

	::System::Void FNPPHIAGAAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMMGFFFCNC_FNPPHIAGAAN_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + IIMMGFFFCNC_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
