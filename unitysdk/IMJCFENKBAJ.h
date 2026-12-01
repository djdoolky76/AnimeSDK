#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEPGNDFLBNF;
class MJNLBFCOBBC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMJCFENKBAJ_DEHILDAMGJH_OFFSET UNITYSDK_OFFSET(0x15615F30)
#define IMJCFENKBAJ_IMHNBFNAJML_OFFSET UNITYSDK_OFFSET(0x15615180)
#define IMJCFENKBAJ_JAMDGGLCBOI_OFFSET UNITYSDK_OFFSET(0x15615260)
#define IMJCFENKBAJ_MFIPEHMKCJA_OFFSET UNITYSDK_OFFSET(0x15615670)

inline static constexpr unsigned int IMJCFENKBAJ_TypeDefinitionIndex = 80718;

class IMJCFENKBAJ : public ::System::Object
{
public:
	static ::System::Boolean IMHNBFNAJML(::System::Double LGKBKFLIJKH, ::System::Double EFLKAGDKMCI, ::System::UInt32& MKGFMOECJJN)
	{
		return ((::System::Boolean(*)(::System::Double, ::System::Double, ::System::UInt32&))((::PBYTE)hIl2Cpp + IMJCFENKBAJ_IMHNBFNAJML_OFFSET))(LGKBKFLIJKH, EFLKAGDKMCI, MKGFMOECJJN);
	}

	static ::System::Void JAMDGGLCBOI(::System::String* EDAJEFBOEEA, ::System::Double HNKPIJBBEMN, ::FEPGNDFLBNF* ALHFIONCAAD)
	{
		return ((::System::Void(*)(::System::String*, ::System::Double, ::FEPGNDFLBNF*))((::PBYTE)hIl2Cpp + IMJCFENKBAJ_JAMDGGLCBOI_OFFSET))(EDAJEFBOEEA, HNKPIJBBEMN, ALHFIONCAAD);
	}

	static ::System::Void MFIPEHMKCJA(::MJNLBFCOBBC* DMHJPJNGLCC)
	{
		return ((::System::Void(*)(::MJNLBFCOBBC*))((::PBYTE)hIl2Cpp + IMJCFENKBAJ_MFIPEHMKCJA_OFFSET))(DMHJPJNGLCC);
	}

	static ::System::Void DEHILDAMGJH(::System::Collections::Generic::List_1<::FEPGNDFLBNF*>* DEDPBJJDJIC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::FEPGNDFLBNF*>*))((::PBYTE)hIl2Cpp + IMJCFENKBAJ_DEHILDAMGJH_OFFSET))(DEDPBJJDJIC);
	}
};
