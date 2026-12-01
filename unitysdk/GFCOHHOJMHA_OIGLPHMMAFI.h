#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GAOHJHJJDMD;
class LNFHMOBBJJJ;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GFCOHHOJMHA_OIGLPHMMAFI_BAIOFLALJKH_OFFSET UNITYSDK_OFFSET(0x13A07B70)
#define GFCOHHOJMHA_OIGLPHMMAFI_FHGAEIHKLHF_OFFSET UNITYSDK_OFFSET(0x13A07CD0)
#define GFCOHHOJMHA_OIGLPHMMAFI__CTOR_OFFSET UNITYSDK_OFFSET(0x13A07B60)

inline static constexpr unsigned int GFCOHHOJMHA_OIGLPHMMAFI_TypeDefinitionIndex = 62186;

class GFCOHHOJMHA_OIGLPHMMAFI : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* JDBJBAGIENN; // 0x10
	::System::Func_2<::System::Int32, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* JBLMPGDKOOD; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LNFHMOBBJJJ*>* ONLBABPAKMN; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* LMKLPNPHOOL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LFDBMHBKGNJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_OIGLPHMMAFI__CTOR_OFFSET))(this);
	}

	::System::Boolean BAIOFLALJKH(::GAOHJHJJDMD* AENKGJDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::GAOHJHJJDMD*))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_OIGLPHMMAFI_BAIOFLALJKH_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Int32>* FHGAEIHKLHF(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_OIGLPHMMAFI_FHGAEIHKLHF_OFFSET))(this, NPEBDKCKMOI);
	}
};
