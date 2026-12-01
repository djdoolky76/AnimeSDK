#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class IACDMKFJNCH;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACDMKFJNCH_KHNKPCIMBBM_DEPOMGIEMLM_OFFSET UNITYSDK_OFFSET(0x13073E50)
#define IACDMKFJNCH_KHNKPCIMBBM_HNLIDMFJAFJ_OFFSET UNITYSDK_OFFSET(0x13073E20)
#define IACDMKFJNCH_KHNKPCIMBBM_MPBBHKAOFMI_OFFSET UNITYSDK_OFFSET(0x130740D0)
#define IACDMKFJNCH_KHNKPCIMBBM__CTOR_OFFSET UNITYSDK_OFFSET(0x13073E10)

inline static constexpr unsigned int IACDMKFJNCH_KHNKPCIMBBM_TypeDefinitionIndex = 53015;

class IACDMKFJNCH_KHNKPCIMBBM : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Func_2<::ANBNOOBJMOD*, ::System::Boolean>* DKNPACKFMGM; // 0x18
	::System::Action* LACNGPIHBON; // 0x20
	::System::Action_1<::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*>* GDOGEABLGGD; // 0x28
	::System::UInt32 GCICDCAHNGJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KHNKPCIMBBM__CTOR_OFFSET))(this);
	}

	::System::Boolean HNLIDMFJAFJ(::ANBNOOBJMOD* GLAGCHIHNCM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ANBNOOBJMOD*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KHNKPCIMBBM_HNLIDMFJAFJ_OFFSET))(this, GLAGCHIHNCM);
	}

	::System::Void DEPOMGIEMLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KHNKPCIMBBM_DEPOMGIEMLM_OFFSET))(this);
	}

	::System::Void MPBBHKAOFMI(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KHNKPCIMBBM_MPBBHKAOFMI_OFFSET))(this, OOFOCBNMLHG);
	}
};
