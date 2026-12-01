#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMJDPDEOGCE_KHNOPEKAENL.h"
#include "unitysdk/System/Object.h"

class AEBADJPENNG;
class OMJDPDEOGCE;
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define OMJDPDEOGCE_NFPKCGMNAOP_HLBJENEEMLO_OFFSET UNITYSDK_OFFSET(0x15909240)
#define OMJDPDEOGCE_NFPKCGMNAOP_MNHJHHEFJHH_OFFSET UNITYSDK_OFFSET(0x159092A0)
#define OMJDPDEOGCE_NFPKCGMNAOP__CTOR_OFFSET UNITYSDK_OFFSET(0x15909230)

inline static constexpr unsigned int OMJDPDEOGCE_NFPKCGMNAOP_TypeDefinitionIndex = 40594;

class OMJDPDEOGCE_NFPKCGMNAOP : public ::System::Object
{
public:
	::OMJDPDEOGCE* FNBOEMNMCMG; // 0x10
	::OMJDPDEOGCE_KHNOPEKAENL JCACBMCIHFB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_NFPKCGMNAOP__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IList_1<::System::Object*>* HLBJENEEMLO()
	{
		return ((::System::Collections::Generic::IList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_NFPKCGMNAOP_HLBJENEEMLO_OFFSET))(this);
	}

	::System::Boolean MNHJHHEFJHH(::AEBADJPENNG* NLIGAOIEMNM, ::OMJDPDEOGCE_KHNOPEKAENL FKJFAOOCMMJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::AEBADJPENNG*, ::OMJDPDEOGCE_KHNOPEKAENL))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_NFPKCGMNAOP_MNHJHHEFJHH_OFFSET))(this, NLIGAOIEMNM, FKJFAOOCMMJ);
	}
};
