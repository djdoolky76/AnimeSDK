#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class GILKHMIKFME;
namespace System { class String; }

#define GILKHMIKFME_NLJHMAGOGIE_EJADLJFPHGD_OFFSET UNITYSDK_OFFSET(0x13C1EFC0)
#define GILKHMIKFME_NLJHMAGOGIE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C1EFB0)

inline static constexpr unsigned int GILKHMIKFME_NLJHMAGOGIE_TypeDefinitionIndex = 48027;

class GILKHMIKFME_NLJHMAGOGIE : public ::System::Object
{
public:
	::System::String* EILEAKJCHOA; // 0x10
	::GILKHMIKFME* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_NLJHMAGOGIE__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask EJADLJFPHGD(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GILKHMIKFME_NLJHMAGOGIE_EJADLJFPHGD_OFFSET))(this, PJDJEOFHLGM);
	}
};
