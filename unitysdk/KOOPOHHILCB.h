#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/System/ValueTuple_3.h"

class LPKOAMEPPOK;
namespace System::Collections::Generic { template <typename T> class Queue_1; }
template <typename T> class GNLPHIKEIML_1;
template <typename T> class GOCCJOEPPPC_1;
template <typename T> class LACHJAJGPHO_1;

#define KOOPOHHILCB_AFMEHPEJNJP_OFFSET UNITYSDK_OFFSET(0x168E8280)
#define KOOPOHHILCB_BFNKCAHEGLC_OFFSET UNITYSDK_OFFSET(0x168E7B30)
#define KOOPOHHILCB_EIALGKPEDNB_OFFSET UNITYSDK_OFFSET(0x168E7BC0)
#define KOOPOHHILCB_JJECDOKAEFC_OFFSET UNITYSDK_OFFSET(0x168E7A10)
#define KOOPOHHILCB_MPGGEGAJLOO_OFFSET UNITYSDK_OFFSET(0x168E7E70)
#define KOOPOHHILCB_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x168E7920)
#define KOOPOHHILCB__CTOR_OFFSET UNITYSDK_OFFSET(0x168E7B20)

inline static constexpr unsigned int KOOPOHHILCB_TypeDefinitionIndex = 91620;

class KOOPOHHILCB : public ::NDJMLGEEHAC
{
public:
	::LACHJAJGPHO_1<::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>>* KNHKMIEMPNH; // 0x88
	::GOCCJOEPPPC_1<::System::Boolean>* BDIHOGBLDPM; // 0x90
	::System::Collections::Generic::Queue_1<::Il2CppArray<::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>>*>* GKLKEIEECLL; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOPOHHILCB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOPOHHILCB_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void JJECDOKAEFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOPOHHILCB_JJECDOKAEFC_OFFSET))(this);
	}

	::System::Void BFNKCAHEGLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOPOHHILCB_BFNKCAHEGLC_OFFSET))(this);
	}

	::System::Void EIALGKPEDNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOPOHHILCB_EIALGKPEDNB_OFFSET))(this);
	}

	::System::Void MPGGEGAJLOO(::GNLPHIKEIML_1<::LPKOAMEPPOK*>* AJAMFBKGGFG)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::LPKOAMEPPOK*>*))((::PBYTE)hIl2Cpp + KOOPOHHILCB_MPGGEGAJLOO_OFFSET))(this, AJAMFBKGGFG);
	}

	::System::Void AFMEHPEJNJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOPOHHILCB_AFMEHPEJNJP_OFFSET))(this);
	}
};
