#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EANBAEPCGAO;
class LHBJBALOCAD;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABFLFKFCFHB_FFOBOACKACI_DAGBGCDGEDM_OFFSET UNITYSDK_OFFSET(0x14691350)
#define ABFLFKFCFHB_FFOBOACKACI_DPDIAIEKFMH_OFFSET UNITYSDK_OFFSET(0x146913D0)
#define ABFLFKFCFHB_FFOBOACKACI__CTOR_OFFSET UNITYSDK_OFFSET(0x14691340)

inline static constexpr unsigned int ABFLFKFCFHB_FFOBOACKACI_TypeDefinitionIndex = 79058;

class ABFLFKFCFHB_FFOBOACKACI : public ::System::Object
{
public:
	::System::Action_2<::EANBAEPCGAO*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*>* ABEGKAGOPFM; // 0x10
	::System::Collections::Generic::List_1<::LHBJBALOCAD*>* JFNPCALGKOD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FFOBOACKACI__CTOR_OFFSET))(this);
	}

	::System::Void DAGBGCDGEDM(::System::Collections::Generic::List_1<::LHBJBALOCAD*>* HEIFBEALJEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FFOBOACKACI_DAGBGCDGEDM_OFFSET))(this, HEIFBEALJEB);
	}

	::System::Void DPDIAIEKFMH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FFOBOACKACI_DPDIAIEKFMH_OFFSET))(this, OOFOCBNMLHG);
	}
};
