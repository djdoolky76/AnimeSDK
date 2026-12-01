#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HLCCKDONKLK_CJMKLONOHLJ;

#define HLCCKDONKLK_HCGBMOEOMFN_BBEONJMAKOF_OFFSET UNITYSDK_OFFSET(0x178D2510)
#define HLCCKDONKLK_HCGBMOEOMFN__CTOR_OFFSET UNITYSDK_OFFSET(0x178D2500)

inline static constexpr unsigned int HLCCKDONKLK_HCGBMOEOMFN_TypeDefinitionIndex = 70347;

class HLCCKDONKLK_HCGBMOEOMFN : public ::System::Object
{
public:
	::HLCCKDONKLK_CJMKLONOHLJ* JOKIHLJDNPP; // 0x10
	::System::Int32 DJIKCNHOJJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HCGBMOEOMFN__CTOR_OFFSET))(this);
	}

	::System::Void BBEONJMAKOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_HCGBMOEOMFN_BBEONJMAKOF_OFFSET))(this);
	}
};
