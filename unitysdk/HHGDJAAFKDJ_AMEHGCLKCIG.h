#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define HHGDJAAFKDJ_AMEHGCLKCIG_BLFAGGDJACK_OFFSET UNITYSDK_OFFSET(0x19CD33A0)
#define HHGDJAAFKDJ_AMEHGCLKCIG__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD3390)

inline static constexpr unsigned int HHGDJAAFKDJ_AMEHGCLKCIG_TypeDefinitionIndex = 94459;

class HHGDJAAFKDJ_AMEHGCLKCIG : public ::System::Object
{
public:
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>* AKPJKDIEIPJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGDJAAFKDJ_AMEHGCLKCIG__CTOR_OFFSET))(this);
	}

	::System::Boolean BLFAGGDJACK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGDJAAFKDJ_AMEHGCLKCIG_BLFAGGDJACK_OFFSET))(this);
	}
};
