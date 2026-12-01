#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define PANDOMMIIJC_NOHPKKBJGGD_OFFSET UNITYSDK_OFFSET(0x1958F360)
#define PANDOMMIIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1958F350)

inline static constexpr unsigned int PANDOMMIIJC_TypeDefinitionIndex = 40402;

class PANDOMMIIJC : public ::System::Object
{
public:
	::System::String* OHGONCCCPMO; // 0x10
	::UnityEngine::Transform* LMADHOPEOLB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANDOMMIIJC__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask NOHPKKBJGGD()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + PANDOMMIIJC_NOHPKKBJGGD_OFFSET))(this);
	}
};
