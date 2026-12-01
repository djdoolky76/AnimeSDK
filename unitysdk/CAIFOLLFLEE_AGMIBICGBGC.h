#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJPGENPIGPF.h"
#include "unitysdk/JLLBDJGOBBJ.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class CAIFOLLFLEE;

#define CAIFOLLFLEE_AGMIBICGBGC_HMIOEKPIHKK_OFFSET UNITYSDK_OFFSET(0x1748B350)
#define CAIFOLLFLEE_AGMIBICGBGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1748B340)

inline static constexpr unsigned int CAIFOLLFLEE_AGMIBICGBGC_TypeDefinitionIndex = 79955;

class CAIFOLLFLEE_AGMIBICGBGC : public ::System::Object
{
public:
	::CAIFOLLFLEE* FNBOEMNMCMG; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x18
	::JLLBDJGOBBJ NGAIGHJHEMH; // 0x20
	::EJPGENPIGPF PJFPAEEOEKI; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_AGMIBICGBGC__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask HMIOEKPIHKK()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_AGMIBICGBGC_HMIOEKPIHKK_OFFSET))(this);
	}
};
