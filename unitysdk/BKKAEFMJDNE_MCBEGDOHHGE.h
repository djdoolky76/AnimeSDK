#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define BKKAEFMJDNE_MCBEGDOHHGE_BDNICGKBFEJ_OFFSET UNITYSDK_OFFSET(0x17FE24B0)
#define BKKAEFMJDNE_MCBEGDOHHGE_BKEMHMNONND_OFFSET UNITYSDK_OFFSET(0x17FE24F0)
#define BKKAEFMJDNE_MCBEGDOHHGE_KEAEMLCJCOP_OFFSET UNITYSDK_OFFSET(0x17FE2520)
#define BKKAEFMJDNE_MCBEGDOHHGE__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE24A0)

inline static constexpr unsigned int BKKAEFMJDNE_MCBEGDOHHGE_TypeDefinitionIndex = 61964;

class BKKAEFMJDNE_MCBEGDOHHGE : public ::System::Object
{
public:
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Boolean>* KECDAHCJIAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_MCBEGDOHHGE__CTOR_OFFSET))(this);
	}

	::System::Void BDNICGKBFEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_MCBEGDOHHGE_BDNICGKBFEJ_OFFSET))(this);
	}

	::System::Void BKEMHMNONND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_MCBEGDOHHGE_BKEMHMNONND_OFFSET))(this);
	}

	::System::Void KEAEMLCJCOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_MCBEGDOHHGE_KEAEMLCJCOP_OFFSET))(this);
	}
};
