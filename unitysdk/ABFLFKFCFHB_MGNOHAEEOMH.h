#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LHBJBALOCAD;
class PLBGAAGOGHA;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABFLFKFCFHB_MGNOHAEEOMH_FCIINKGPJFM_OFFSET UNITYSDK_OFFSET(0x14489EC0)
#define ABFLFKFCFHB_MGNOHAEEOMH_FHJGBHDFCHO_OFFSET UNITYSDK_OFFSET(0x14489E40)
#define ABFLFKFCFHB_MGNOHAEEOMH__CTOR_OFFSET UNITYSDK_OFFSET(0x14489E30)

inline static constexpr unsigned int ABFLFKFCFHB_MGNOHAEEOMH_TypeDefinitionIndex = 79067;

class ABFLFKFCFHB_MGNOHAEEOMH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LHBJBALOCAD*>* JFNPCALGKOD; // 0x10
	::System::Action_2<::PLBGAAGOGHA*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*>* ABEGKAGOPFM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_MGNOHAEEOMH__CTOR_OFFSET))(this);
	}

	::System::Void FHJGBHDFCHO(::System::Collections::Generic::List_1<::LHBJBALOCAD*>* HEIFBEALJEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_MGNOHAEEOMH_FHJGBHDFCHO_OFFSET))(this, HEIFBEALJEB);
	}

	::System::Void FCIINKGPJFM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_MGNOHAEEOMH_FCIINKGPJFM_OFFSET))(this, OOFOCBNMLHG);
	}
};
