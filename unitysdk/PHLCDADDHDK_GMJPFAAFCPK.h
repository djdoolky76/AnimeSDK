#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIGMKIAJGMI;
class PHLCDADDHDK_MCLGBBPAKNB;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHLCDADDHDK_GMJPFAAFCPK_PGFPOFNNFIJ_OFFSET UNITYSDK_OFFSET(0x16600920)
#define PHLCDADDHDK_GMJPFAAFCPK__CTOR_OFFSET UNITYSDK_OFFSET(0x16600910)

inline static constexpr unsigned int PHLCDADDHDK_GMJPFAAFCPK_TypeDefinitionIndex = 65248;

class PHLCDADDHDK_GMJPFAAFCPK : public ::System::Object
{
public:
	::PHLCDADDHDK_MCLGBBPAKNB* JOKIHLJDNPP; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NOCBOEAEADH; // 0x18
	::System::Action_2<::System::Boolean, ::EIGMKIAJGMI*>* KDIGOLHHNFB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLCDADDHDK_GMJPFAAFCPK__CTOR_OFFSET))(this);
	}

	::System::Void PGFPOFNNFIJ(::System::Boolean FEJGHKDKIIL, ::EIGMKIAJGMI* IPALMHECHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EIGMKIAJGMI*))((::PBYTE)hIl2Cpp + PHLCDADDHDK_GMJPFAAFCPK_PGFPOFNNFIJ_OFFSET))(this, FEJGHKDKIIL, IPALMHECHMF);
	}
};
