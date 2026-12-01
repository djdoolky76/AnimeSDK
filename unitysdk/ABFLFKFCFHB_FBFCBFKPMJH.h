#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DKAODOONMCI;
class LHBJBALOCAD;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABFLFKFCFHB_FBFCBFKPMJH_EMGBOPOBHIB_OFFSET UNITYSDK_OFFSET(0x13804740)
#define ABFLFKFCFHB_FBFCBFKPMJH_JCJLNIKJNLB_OFFSET UNITYSDK_OFFSET(0x138046C0)
#define ABFLFKFCFHB_FBFCBFKPMJH__CTOR_OFFSET UNITYSDK_OFFSET(0x138046B0)

inline static constexpr unsigned int ABFLFKFCFHB_FBFCBFKPMJH_TypeDefinitionIndex = 79085;

class ABFLFKFCFHB_FBFCBFKPMJH : public ::System::Object
{
public:
	::System::Action_2<::DKAODOONMCI*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*>* ABEGKAGOPFM; // 0x10
	::System::Collections::Generic::List_1<::LHBJBALOCAD*>* JFNPCALGKOD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FBFCBFKPMJH__CTOR_OFFSET))(this);
	}

	::System::Void JCJLNIKJNLB(::System::Collections::Generic::List_1<::LHBJBALOCAD*>* HEIFBEALJEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FBFCBFKPMJH_JCJLNIKJNLB_OFFSET))(this, HEIFBEALJEB);
	}

	::System::Void EMGBOPOBHIB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FBFCBFKPMJH_EMGBOPOBHIB_OFFSET))(this, OOFOCBNMLHG);
	}
};
