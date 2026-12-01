#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class CKKKMCIJOOC;
namespace System { class String; }

#define CKKKMCIJOOC_IMHKLNOBPBM_AGDHOKBGHIC_OFFSET UNITYSDK_OFFSET(0x184AE110)
#define CKKKMCIJOOC_IMHKLNOBPBM__CTOR_OFFSET UNITYSDK_OFFSET(0x184AE100)

inline static constexpr unsigned int CKKKMCIJOOC_IMHKLNOBPBM_TypeDefinitionIndex = 45234;

class CKKKMCIJOOC_IMHKLNOBPBM : public ::System::Object
{
public:
	::CKKKMCIJOOC* FNBOEMNMCMG; // 0x10
	::System::String* EILEAKJCHOA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKKMCIJOOC_IMHKLNOBPBM__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask AGDHOKBGHIC(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CKKKMCIJOOC_IMHKLNOBPBM_AGDHOKBGHIC_OFFSET))(this, PJDJEOFHLGM);
	}
};
