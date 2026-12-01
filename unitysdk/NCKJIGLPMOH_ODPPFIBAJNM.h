#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class NCKJIGLPMOH;
namespace System { template <typename T1, typename T2> class Func_2; }

#define NCKJIGLPMOH_ODPPFIBAJNM_DJEPIHBCLIL_OFFSET UNITYSDK_OFFSET(0x14FDE360)
#define NCKJIGLPMOH_ODPPFIBAJNM__CTOR_OFFSET UNITYSDK_OFFSET(0x14FDE350)

inline static constexpr unsigned int NCKJIGLPMOH_ODPPFIBAJNM_TypeDefinitionIndex = 84845;

class NCKJIGLPMOH_ODPPFIBAJNM : public ::System::Object
{
public:
	::NCKJIGLPMOH* FNBOEMNMCMG; // 0x10
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* AKPJKDIEIPJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_ODPPFIBAJNM__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask DJEPIHBCLIL()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_ODPPFIBAJNM_DJEPIHBCLIL_OFFSET))(this);
	}
};
