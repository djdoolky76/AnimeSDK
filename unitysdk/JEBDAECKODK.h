#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class JMOBEEGOAEP;
class NCKJIGLPMOH;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define JEBDAECKODK_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x16258C60)

inline static constexpr unsigned int JEBDAECKODK_TypeDefinitionIndex = 66125;

class JEBDAECKODK : public ::System::Object
{
public:
	static ::JMOBEEGOAEP* AOMOFJPKLFK(::NCKJIGLPMOH* GGLLCCFPOIF, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>* JFNLBMDCKDG, ::System::Action* IBMFCDDPEBO)
	{
		return ((::JMOBEEGOAEP*(*)(::NCKJIGLPMOH*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>*, ::System::Action*))((::PBYTE)hIl2Cpp + JEBDAECKODK_AOMOFJPKLFK_OFFSET))(GGLLCCFPOIF, JFNLBMDCKDG, IBMFCDDPEBO);
	}
};
