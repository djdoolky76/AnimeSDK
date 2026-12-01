#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBOEPMPBBO.h"
#include "unitysdk/EOKMBNIIBAP.h"
#include "unitysdk/FNFMJIJHOJO.h"
#include "unitysdk/IKLILPJBEIO.h"

class GHHNHMMIENG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPENEBCEPEC_AGNHGHMKJEJ_OFFSET UNITYSDK_OFFSET(0x13F66330)
#define LPENEBCEPEC_DCIIBCLHNOF_OFFSET UNITYSDK_OFFSET(0x13F65B90)
#define LPENEBCEPEC_DMBGPDPHOEK_OFFSET UNITYSDK_OFFSET(0x13F66940)
#define LPENEBCEPEC_DMJHJBKFNMK_OFFSET UNITYSDK_OFFSET(0x13F66F00)
#define LPENEBCEPEC_DPBEAHNFLPB_OFFSET UNITYSDK_OFFSET(0x13F65B20)
#define LPENEBCEPEC_FEPEMLHPFON_OFFSET UNITYSDK_OFFSET(0x13F66DB0)
#define LPENEBCEPEC_FHOFOHHGDKP_OFFSET UNITYSDK_OFFSET(0x13F66510)
#define LPENEBCEPEC_GIGCIGJDEFD_OFFSET UNITYSDK_OFFSET(0x13F65FA0)
#define LPENEBCEPEC_PHPDMNNCKPB_1_OFFSET UNITYSDK_OFFSET(0x13F668A0)
#define LPENEBCEPEC_PHPDMNNCKPB_OFFSET UNITYSDK_OFFSET(0x13F669F0)
#define LPENEBCEPEC__CTOR_OFFSET UNITYSDK_OFFSET(0x13F659D0)

inline static constexpr unsigned int LPENEBCEPEC_TypeDefinitionIndex = 63508;

class LPENEBCEPEC : public ::EOKMBNIIBAP
{
public:
	// static const ::System::String* DHFIAEGEPDJ; // 0x0
	::System::Collections::Generic::List_1<::GHHNHMMIENG*>* ONFEPCCMILM; // 0x60
	::System::Collections::Generic::List_1<::GHHNHMMIENG*>* BINAEDHGHFL; // 0x68
	::System::Collections::Generic::List_1<::GHHNHMMIENG*>* HDJCMNOPOCN; // 0x70

	::System::Void _ctor(::IKLILPJBEIO MOHCGMGKIAL)
	{
		return ((::System::Void(*)(::PVOID, ::IKLILPJBEIO))((::PBYTE)hIl2Cpp + LPENEBCEPEC__CTOR_OFFSET))(this, MOHCGMGKIAL);
	}

	::System::String* DPBEAHNFLPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPENEBCEPEC_DPBEAHNFLPB_OFFSET))(this);
	}

	::System::Void DCIIBCLHNOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPENEBCEPEC_DCIIBCLHNOF_OFFSET))(this);
	}

	::AFBOEPMPBBO GIGCIGJDEFD(::System::Int32 KIIBMJHNODP)
	{
		return ((::AFBOEPMPBBO(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPENEBCEPEC_GIGCIGJDEFD_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Boolean AGNHGHMKJEJ(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPENEBCEPEC_AGNHGHMKJEJ_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Void FHOFOHHGDKP(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPENEBCEPEC_FHOFOHHGDKP_OFFSET))(this, KIIBMJHNODP);
	}

	::System::String* DMBGPDPHOEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPENEBCEPEC_DMBGPDPHOEK_OFFSET))(this);
	}

	::System::Boolean PHPDMNNCKPB(::FNFMJIJHOJO DMFDLEOFLFN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNFMJIJHOJO))((::PBYTE)hIl2Cpp + LPENEBCEPEC_PHPDMNNCKPB_OFFSET))(this, DMFDLEOFLFN);
	}

	::System::Boolean PHPDMNNCKPB_1(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPENEBCEPEC_PHPDMNNCKPB_1_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Boolean FEPEMLHPFON(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPENEBCEPEC_FEPEMLHPFON_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Void DMJHJBKFNMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPENEBCEPEC_DMJHJBKFNMK_OFFSET))(this);
	}
};
