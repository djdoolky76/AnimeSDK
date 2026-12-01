#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class BCACPHNIMEF;
class ENDALECDBKA;
class MJLBMJLDPHG;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJEKJCJJHEK_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x74A430)
#define CJEKJCJJHEK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x12C2FB30)
#define CJEKJCJJHEK__CTOR_OFFSET UNITYSDK_OFFSET(0x74A300)

inline static constexpr unsigned int CJEKJCJJHEK_TypeDefinitionIndex = 50716;

struct alignas(8) CJEKJCJJHEK
{
	::BCACPHNIMEF* MLPEIDNHAKF; // 0x10
	::System::Collections::Generic::List_1<::ENDALECDBKA*>* PIDAGAGCNCJ; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* IGEOKDNNFPJ; // 0x20
	::System::Boolean MFOEJHIBMOA; // 0x28

	::System::Void _ctor(::BCACPHNIMEF* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::BCACPHNIMEF*))((::PBYTE)hIl2Cpp + CJEKJCJJHEK__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	/*
	static ::CJEKJCJJHEK FCMCFAJKCED(::BCACPHNIMEF* BPCOEFHKJDL)
	{
		return ((::CJEKJCJJHEK(*)(::BCACPHNIMEF*))((::PBYTE)hIl2Cpp + CJEKJCJJHEK_FCMCFAJKCED_OFFSET))(BPCOEFHKJDL);
	}
	*/

	::MJLBMJLDPHG* AOMOFJPKLFK()
	{
		return ((::MJLBMJLDPHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEKJCJJHEK_AOMOFJPKLFK_OFFSET))(this);
	}
};
