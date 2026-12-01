#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FHALDHAMFLN_PackageTitleFileV2.h"

class DFAMGMBIMOC;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHALDHAMFLN_ILCCMEIPAKH_EDILCCFGBKI_OFFSET UNITYSDK_OFFSET(0x16CB30C0)
#define FHALDHAMFLN_ILCCMEIPAKH_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x16CB3540)
#define FHALDHAMFLN_ILCCMEIPAKH_HALBAALCBIL_OFFSET UNITYSDK_OFFSET(0x16CB2C90)
#define FHALDHAMFLN_ILCCMEIPAKH_LFPOBJFLEHN_OFFSET UNITYSDK_OFFSET(0x16CB3120)
#define FHALDHAMFLN_ILCCMEIPAKH_OJPCMGPDBDG_OFFSET UNITYSDK_OFFSET(0x16CB2960)
#define FHALDHAMFLN_ILCCMEIPAKH__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB2950)

inline static constexpr unsigned int FHALDHAMFLN_ILCCMEIPAKH_TypeDefinitionIndex = 81663;

class FHALDHAMFLN_ILCCMEIPAKH : public ::System::Object
{
public:
	// static const ::System::Int32 OCNHMMHIEAC = 0x2; // 0x0
	::DFAMGMBIMOC* EMBIAOGCGGB; // 0x10

	::System::Void _ctor(::DFAMGMBIMOC* EMBIAOGCGGB)
	{
		return ((::System::Void(*)(::PVOID, ::DFAMGMBIMOC*))((::PBYTE)hIl2Cpp + FHALDHAMFLN_ILCCMEIPAKH__CTOR_OFFSET))(this, EMBIAOGCGGB);
	}

	::System::Boolean OJPCMGPDBDG(::FHALDHAMFLN_PackageTitleFileV2& KGFIFAAPJKM)
	{
		return ((::System::Boolean(*)(::PVOID, ::FHALDHAMFLN_PackageTitleFileV2&))((::PBYTE)hIl2Cpp + FHALDHAMFLN_ILCCMEIPAKH_OJPCMGPDBDG_OFFSET))(this, KGFIFAAPJKM);
	}

	::System::Boolean HALBAALCBIL(::FHALDHAMFLN_PackageTitleFileV2& KGFIFAAPJKM)
	{
		return ((::System::Boolean(*)(::PVOID, ::FHALDHAMFLN_PackageTitleFileV2&))((::PBYTE)hIl2Cpp + FHALDHAMFLN_ILCCMEIPAKH_HALBAALCBIL_OFFSET))(this, KGFIFAAPJKM);
	}

	::System::Void EDILCCFGBKI(::System::Collections::Generic::HashSet_1<::System::Int32>* OBHGPMJCMII, ::System::Collections::Generic::HashSet_1<::System::Int32>* BKIICDJFBIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FHALDHAMFLN_ILCCMEIPAKH_EDILCCFGBKI_OFFSET))(this, OBHGPMJCMII, BKIICDJFBIL);
	}

	::System::Void GCIKCBLGANE(::System::Collections::Generic::List_1<::System::Int32>*& OBHGPMJCMII, ::System::Collections::Generic::List_1<::System::Int32>*& BKIICDJFBIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*&, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + FHALDHAMFLN_ILCCMEIPAKH_GCIKCBLGANE_OFFSET))(this, OBHGPMJCMII, BKIICDJFBIL);
	}

	::System::Boolean LFPOBJFLEHN(::System::Collections::Generic::HashSet_1<::System::Int32>* OBHGPMJCMII, ::System::Collections::Generic::HashSet_1<::System::Int32>* BKIICDJFBIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FHALDHAMFLN_ILCCMEIPAKH_LFPOBJFLEHN_OFFSET))(this, OBHGPMJCMII, BKIICDJFBIL);
	}
};
