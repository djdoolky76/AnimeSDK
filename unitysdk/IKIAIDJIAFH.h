#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLLCHOGGAED.h"
#include "unitysdk/System/ValueType.h"

class FHDIMDAKGBK;
class IDEMGDEGDED;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IKIAIDJIAFH_DHGHOPNNBIE_OFFSET UNITYSDK_OFFSET(0x18A3FBF0)
#define IKIAIDJIAFH_HGGDNAAFBJE_OFFSET UNITYSDK_OFFSET(0x18A3FA80)

inline static constexpr unsigned int IKIAIDJIAFH_TypeDefinitionIndex = 69069;

struct alignas(8) IKIAIDJIAFH
{
	::System::Boolean PFNHGPFCJCD; // 0x10
	::System::Byte _padding0[0x3];
	::CLLCHOGGAED FKNBKDGBLDF; // 0x14
	::System::String* IAAGFEOHABB; // 0x18

	static ::System::Boolean HGGDNAAFBJE(::System::Collections::Generic::Dictionary_2<::CLLCHOGGAED, ::IDEMGDEGDED*>* GMJIGMBOPAC, ::CLLCHOGGAED GJBACGIIKKD, ::System::String*& DKEBIFLKCFC, ::System::Int32& PHADHGJEOHL, ::System::Boolean NLKNNIJHFPI)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::Dictionary_2<::CLLCHOGGAED, ::IDEMGDEGDED*>*, ::CLLCHOGGAED, ::System::String*&, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + IKIAIDJIAFH_HGGDNAAFBJE_OFFSET))(GMJIGMBOPAC, GJBACGIIKKD, DKEBIFLKCFC, PHADHGJEOHL, NLKNNIJHFPI);
	}

	/*
	static ::IKIAIDJIAFH DHGHOPNNBIE(::FHDIMDAKGBK* OCNEFPKIDOJ, ::CLLCHOGGAED GJBACGIIKKD, ::System::Double ODKKJDOJCMB, ::System::Double DECKOBEFADB, ::System::Boolean NLKNNIJHFPI)
	{
		return ((::IKIAIDJIAFH(*)(::FHDIMDAKGBK*, ::CLLCHOGGAED, ::System::Double, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + IKIAIDJIAFH_DHGHOPNNBIE_OFFSET))(OCNEFPKIDOJ, GJBACGIIKKD, ODKKJDOJCMB, DECKOBEFADB, NLKNNIJHFPI);
	}
	*/
};
