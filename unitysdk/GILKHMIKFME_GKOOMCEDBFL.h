#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class GILKHMIKFME;
namespace System { class String; }

#define GILKHMIKFME_GKOOMCEDBFL_ECGMKMKKOLI_OFFSET UNITYSDK_OFFSET(0x1170BAC0)
#define GILKHMIKFME_GKOOMCEDBFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1170BAB0)

inline static constexpr unsigned int GILKHMIKFME_GKOOMCEDBFL_TypeDefinitionIndex = 48032;

class GILKHMIKFME_GKOOMCEDBFL : public ::System::Object
{
public:
	::GILKHMIKFME* FNBOEMNMCMG; // 0x10
	::System::String* EILEAKJCHOA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_GKOOMCEDBFL__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask ECGMKMKKOLI(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GILKHMIKFME_GKOOMCEDBFL_ECGMKMKKOLI_OFFSET))(this, PJDJEOFHLGM);
	}
};
