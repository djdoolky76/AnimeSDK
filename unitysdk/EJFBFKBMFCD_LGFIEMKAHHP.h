#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { template <typename T> class Action_1; }

#define EJFBFKBMFCD_LGFIEMKAHHP_OOBPKOKLDDH_OFFSET UNITYSDK_OFFSET(0x1AC837C0)
#define EJFBFKBMFCD_LGFIEMKAHHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC837B0)

inline static constexpr unsigned int EJFBFKBMFCD_LGFIEMKAHHP_TypeDefinitionIndex = 50325;

class EJFBFKBMFCD_LGFIEMKAHHP : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* JGJAHJHFGNB; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Boolean>* KBOLAOHHOPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFBFKBMFCD_LGFIEMKAHHP__CTOR_OFFSET))(this);
	}

	::System::Void OOBPKOKLDDH(::System::Boolean PAHDFGFEJFI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJFBFKBMFCD_LGFIEMKAHHP_OOBPKOKLDDH_OFFSET))(this, PAHDFGFEJFI);
	}
};
