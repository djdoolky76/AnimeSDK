#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Object.h"

class MOAGINBAIAO;
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CNHFCDBGCON_DCMFACBGFPJ_OFFSET UNITYSDK_OFFSET(0x18F743B0)
#define CNHFCDBGCON_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x18F74520)
#define CNHFCDBGCON_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x18F748F0)
#define CNHFCDBGCON_GGOBEPCDOHE_1_OFFSET UNITYSDK_OFFSET(0x18F746A0)
#define CNHFCDBGCON_GGOBEPCDOHE_OFFSET UNITYSDK_OFFSET(0x18F74650)
#define CNHFCDBGCON_ILJKELBDGKG_1_OFFSET UNITYSDK_OFFSET(0x18F749E0)
#define CNHFCDBGCON_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x18F74840)
#define CNHFCDBGCON_JMIJIDCNKPD_1_OFFSET UNITYSDK_OFFSET(0x18F74230)
#define CNHFCDBGCON_JMIJIDCNKPD_OFFSET UNITYSDK_OFFSET(0x18F741E0)
#define CNHFCDBGCON_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18F74600)
#define CNHFCDBGCON_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x18F74360)
#define CNHFCDBGCON__CTOR_OFFSET UNITYSDK_OFFSET(0x18F74180)

inline static constexpr unsigned int CNHFCDBGCON_TypeDefinitionIndex = 81026;

class CNHFCDBGCON : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* ILOHEGDMCEP; // 0x10
	::MOAGINBAIAO* JDEAKPCNMEK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHFCDBGCON__CTOR_OFFSET))(this);
	}

	::System::Boolean JMIJIDCNKPD(::PFGAMMFBDPA EBBEDBFHHEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::PFGAMMFBDPA))((::PBYTE)hIl2Cpp + CNHFCDBGCON_JMIJIDCNKPD_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::Boolean JMIJIDCNKPD_1(::System::Int32 EBBEDBFHHEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNHFCDBGCON_JMIJIDCNKPD_1_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHFCDBGCON_MBBDDIBOEDL_OFFSET))(this);
	}

	static ::CNHFCDBGCON* FMPEKGHEDAM(::MOAGINBAIAO* ELEMGKPGIDA)
	{
		return ((::CNHFCDBGCON*(*)(::MOAGINBAIAO*))((::PBYTE)hIl2Cpp + CNHFCDBGCON_FMPEKGHEDAM_OFFSET))(ELEMGKPGIDA);
	}

	::System::Void GGOBEPCDOHE(::PFGAMMFBDPA EBBEDBFHHEI)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA))((::PBYTE)hIl2Cpp + CNHFCDBGCON_GGOBEPCDOHE_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::Void DCMFACBGFPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHFCDBGCON_DCMFACBGFPJ_OFFSET))(this);
	}

	::System::Void ILJKELBDGKG(::System::Int32 EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + CNHFCDBGCON_ILJKELBDGKG_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}

	static ::System::Void FOLMBAAKEGP(::CNHFCDBGCON*& LCDJGKMCPIG)
	{
		return ((::System::Void(*)(::CNHFCDBGCON*&))((::PBYTE)hIl2Cpp + CNHFCDBGCON_FOLMBAAKEGP_OFFSET))(LCDJGKMCPIG);
	}

	::System::Void KBMCCJFGBFI(::MOAGINBAIAO* ELEMGKPGIDA)
	{
		return ((::System::Void(*)(::PVOID, ::MOAGINBAIAO*))((::PBYTE)hIl2Cpp + CNHFCDBGCON_KBMCCJFGBFI_OFFSET))(this, ELEMGKPGIDA);
	}

	::System::Void GGOBEPCDOHE_1(::System::Int32 EBBEDBFHHEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNHFCDBGCON_GGOBEPCDOHE_1_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::Void ILJKELBDGKG_1(::PFGAMMFBDPA EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + CNHFCDBGCON_ILJKELBDGKG_1_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}
};
