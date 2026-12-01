#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JCODMBJEFBG_BGMFEDNOHEE_OFFSET UNITYSDK_OFFSET(0x160D2A90)
#define JCODMBJEFBG__CCTOR_OFFSET UNITYSDK_OFFSET(0x160D28A0)

inline static constexpr unsigned int JCODMBJEFBG_TypeDefinitionIndex = 62740;

class JCODMBJEFBG : public ::System::Object
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCODMBJEFBG__CCTOR_OFFSET))();
	}

	static ::System::Void BGMFEDNOHEE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCODMBJEFBG_BGMFEDNOHEE_OFFSET))();
	}
};
