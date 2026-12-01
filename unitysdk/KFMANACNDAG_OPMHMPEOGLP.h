#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HMNCKLMAKMG.h"

#define KFMANACNDAG_OPMHMPEOGLP_CDNDFCMPBCH_OFFSET UNITYSDK_OFFSET(0x17945BB0)
#define KFMANACNDAG_OPMHMPEOGLP_LLAOOPMNMEI_OFFSET UNITYSDK_OFFSET(0x17945D70)
#define KFMANACNDAG_OPMHMPEOGLP_OAEBPAGHBOG_OFFSET UNITYSDK_OFFSET(0x17945F20)

inline static constexpr unsigned int KFMANACNDAG_OPMHMPEOGLP_TypeDefinitionIndex = 62449;

class KFMANACNDAG_OPMHMPEOGLP : public ::System::Object
{
public:
	static ::System::Void CDNDFCMPBCH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_OPMHMPEOGLP_CDNDFCMPBCH_OFFSET))();
	}

	static ::HMNCKLMAKMG LLAOOPMNMEI()
	{
		return ((::HMNCKLMAKMG(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_OPMHMPEOGLP_LLAOOPMNMEI_OFFSET))();
	}

	static ::System::Boolean OAEBPAGHBOG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG_OPMHMPEOGLP_OAEBPAGHBOG_OFFSET))();
	}
};
