#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGHMEOLNDEF.h"
#include "unitysdk/System/Object.h"

#define JHAHLKNBPLF_FNAJGJPLDOA_OFFSET UNITYSDK_OFFSET(0x1E5D0C60)
#define JHAHLKNBPLF_GAPIIPCFKEB_OFFSET UNITYSDK_OFFSET(0x1E5D0C20)

inline static constexpr unsigned int JHAHLKNBPLF_TypeDefinitionIndex = 97447;

class JHAHLKNBPLF : public ::System::Object
{
public:
	static ::System::Void GAPIIPCFKEB(::GGHMEOLNDEF MPAMLEHCDMC)
	{
		return ((::System::Void(*)(::GGHMEOLNDEF))((::PBYTE)hIl2Cpp + JHAHLKNBPLF_GAPIIPCFKEB_OFFSET))(MPAMLEHCDMC);
	}

	static ::System::Void FNAJGJPLDOA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHAHLKNBPLF_FNAJGJPLDOA_OFFSET))();
	}
};
