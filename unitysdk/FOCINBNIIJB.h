#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGIHJAPLFE.h"
#include "unitysdk/HAHPLDHFAJM.h"

class FNCAJPKKGHO;
class NDPBCAOAAPK;
namespace MoleMole::Config { class VESequenceInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOCINBNIIJB_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x15CF4F70)
#define FOCINBNIIJB_JKAMKIFPEDO_OFFSET UNITYSDK_OFFSET(0x15CF4FE0)
#define FOCINBNIIJB_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x15CF4D70)
#define FOCINBNIIJB_LMKBMPOPNDF_OFFSET UNITYSDK_OFFSET(0x15CF5130)
#define FOCINBNIIJB_OFFOLLNEBKI_OFFSET UNITYSDK_OFFSET(0x15CF5350)
#define FOCINBNIIJB_PJHMJGGPFIN_OFFSET UNITYSDK_OFFSET(0x15CF4E00)
#define FOCINBNIIJB__CTOR_OFFSET UNITYSDK_OFFSET(0x15CF4910)

inline static constexpr unsigned int FOCINBNIIJB_TypeDefinitionIndex = 81252;

class FOCINBNIIJB : public ::ENGIHJAPLFE
{
public:
	::ENGIHJAPLFE* GDPFBIBGCKC; // 0x40
	::FNCAJPKKGHO* KHHOFMOANJG; // 0x48
	::System::Collections::Generic::List_1<::NDPBCAOAAPK*>* KOAFFPJLMHA; // 0x50
	::System::String* DPCFDPPDKLF; // 0x58
	::HAHPLDHFAJM FDDANCIMJKI; // 0x60
	::System::Int32 MPDCINHOKJD; // 0x64

	::System::Void _ctor(::FNCAJPKKGHO* BBDJFCOMDIF, ::System::Collections::Generic::List_1<::MoleMole::Config::VESequenceInfo*>* FAOPGOGLCKE, ::System::String* FKGCGBOFIDC, ::System::String* AFGDGLJDOFJ)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*, ::System::Collections::Generic::List_1<::MoleMole::Config::VESequenceInfo*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FOCINBNIIJB__CTOR_OFFSET))(this, BBDJFCOMDIF, FAOPGOGLCKE, FKGCGBOFIDC, AFGDGLJDOFJ);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCINBNIIJB_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void DGDABHABCMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FOCINBNIIJB_DGDABHABCMP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void JKAMKIFPEDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCINBNIIJB_JKAMKIFPEDO_OFFSET))(this);
	}

	::System::Void LMKBMPOPNDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCINBNIIJB_LMKBMPOPNDF_OFFSET))(this);
	}

	::System::Void OFFOLLNEBKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCINBNIIJB_OFFOLLNEBKI_OFFSET))(this);
	}

	::System::Void PJHMJGGPFIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCINBNIIJB_PJHMJGGPFIN_OFFSET))(this);
	}
};
