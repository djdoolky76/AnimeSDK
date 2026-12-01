#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class LDCCOMEJJCM;
class MBEINJDIDCJ;
namespace System { class Action; }

#define LDCCOMEJJCM_MGOHGLMCBLA_JKKHNBPEJEL_OFFSET UNITYSDK_OFFSET(0x180C4950)
#define LDCCOMEJJCM_MGOHGLMCBLA_ONJKBJEGKKK_OFFSET UNITYSDK_OFFSET(0x180C5110)
#define LDCCOMEJJCM_MGOHGLMCBLA__CTOR_OFFSET UNITYSDK_OFFSET(0x180C4940)

inline static constexpr unsigned int LDCCOMEJJCM_MGOHGLMCBLA_TypeDefinitionIndex = 52621;

class LDCCOMEJJCM_MGOHGLMCBLA : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::LDCCOMEJJCM* FNBOEMNMCMG; // 0x18
	::MBEINJDIDCJ* EPLMAIMLDCG; // 0x20
	::System::Single GKLKFKFMECH; // 0x28
	::Foundation::Coroutine::CoroutineHandle GLOKBHBFPLB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCCOMEJJCM_MGOHGLMCBLA__CTOR_OFFSET))(this);
	}

	::System::Void JKKHNBPEJEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCCOMEJJCM_MGOHGLMCBLA_JKKHNBPEJEL_OFFSET))(this);
	}

	::System::Void ONJKBJEGKKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCCOMEJJCM_MGOHGLMCBLA_ONJKBJEGKKK_OFFSET))(this);
	}
};
