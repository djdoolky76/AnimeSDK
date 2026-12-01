#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APEAGABLPKE;
class BCNIILJJDMM;
namespace Foundation { template <typename T1, typename T2> class PriorityQueue_2; }

#define MLDEMNNKBLL_HOCLNINHAGA_NJLNFNBGLKN_OFFSET UNITYSDK_OFFSET(0x15680270)
#define MLDEMNNKBLL_HOCLNINHAGA_OFOMMODJPGB_OFFSET UNITYSDK_OFFSET(0x15680100)
#define MLDEMNNKBLL_HOCLNINHAGA__CTOR_OFFSET UNITYSDK_OFFSET(0x15680010)

inline static constexpr unsigned int MLDEMNNKBLL_HOCLNINHAGA_TypeDefinitionIndex = 40132;

class MLDEMNNKBLL_HOCLNINHAGA : public ::System::Object
{
public:
	::Foundation::PriorityQueue_2<::BCNIILJJDMM*, ::System::Int32>* _GGBNKBNICJE_k__BackingField; // 0x10
	::APEAGABLPKE* NBFKNHMMIMA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDEMNNKBLL_HOCLNINHAGA__CTOR_OFFSET))(this);
	}

	static ::MLDEMNNKBLL_HOCLNINHAGA* OFOMMODJPGB()
	{
		return ((::MLDEMNNKBLL_HOCLNINHAGA*(*)())((::PBYTE)hIl2Cpp + MLDEMNNKBLL_HOCLNINHAGA_OFOMMODJPGB_OFFSET))();
	}

	::Foundation::PriorityQueue_2<::BCNIILJJDMM*, ::System::Int32>* NJLNFNBGLKN()
	{
		return ((::Foundation::PriorityQueue_2<::BCNIILJJDMM*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDEMNNKBLL_HOCLNINHAGA_NJLNFNBGLKN_OFFSET))(this);
	}
};
