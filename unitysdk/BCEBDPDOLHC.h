#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDHHIOIJHKF;
class PPLLEPDDNIC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCEBDPDOLHC_BHHECPMNHPJ_OFFSET UNITYSDK_OFFSET(0x13728860)
#define BCEBDPDOLHC_KIHOMIHLDBP_OFFSET UNITYSDK_OFFSET(0x13728F60)
#define BCEBDPDOLHC__CTOR_OFFSET UNITYSDK_OFFSET(0x13728850)

inline static constexpr unsigned int BCEBDPDOLHC_TypeDefinitionIndex = 63710;

class BCEBDPDOLHC : public ::System::Object
{
public:
	::EDHHIOIJHKF* MOCAIMAKHHP; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PPLLEPDDNIC*>*>* JMDDOMCFNHO; // 0x18

	::System::Void _ctor(::EDHHIOIJHKF* MOCAIMAKHHP)
	{
		return ((::System::Void(*)(::PVOID, ::EDHHIOIJHKF*))((::PBYTE)hIl2Cpp + BCEBDPDOLHC__CTOR_OFFSET))(this, MOCAIMAKHHP);
	}

	::System::Void BHHECPMNHPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEBDPDOLHC_BHHECPMNHPJ_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PPLLEPDDNIC*>*>* KIHOMIHLDBP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PPLLEPDDNIC*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCEBDPDOLHC_KIHOMIHLDBP_OFFSET))(this);
	}
};
