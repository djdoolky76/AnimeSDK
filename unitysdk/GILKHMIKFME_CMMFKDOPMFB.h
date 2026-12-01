#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class GILKHMIKFME;
namespace System { class String; }

#define GILKHMIKFME_CMMFKDOPMFB_EMOGEOENIPC_OFFSET UNITYSDK_OFFSET(0x12D9DA90)
#define GILKHMIKFME_CMMFKDOPMFB__CTOR_OFFSET UNITYSDK_OFFSET(0x12D9DA80)

inline static constexpr unsigned int GILKHMIKFME_CMMFKDOPMFB_TypeDefinitionIndex = 48037;

class GILKHMIKFME_CMMFKDOPMFB : public ::System::Object
{
public:
	::System::String* EILEAKJCHOA; // 0x10
	::GILKHMIKFME* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_CMMFKDOPMFB__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask EMOGEOENIPC(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GILKHMIKFME_CMMFKDOPMFB_EMOGEOENIPC_OFFSET))(this, PJDJEOFHLGM);
	}
};
