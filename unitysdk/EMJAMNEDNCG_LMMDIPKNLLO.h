#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EMJAMNEDNCG_LMMDIPKNLLO_JFIFKFPLCOA_OFFSET UNITYSDK_OFFSET(0x154D4480)
#define EMJAMNEDNCG_LMMDIPKNLLO__CTOR_OFFSET UNITYSDK_OFFSET(0x154D4470)

inline static constexpr unsigned int EMJAMNEDNCG_LMMDIPKNLLO_TypeDefinitionIndex = 58296;

class EMJAMNEDNCG_LMMDIPKNLLO : public ::System::Object
{
public:
	::System::Double HOOGMHEGHJA; // 0x10
	::System::Single CPEPAIMGIKF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_LMMDIPKNLLO__CTOR_OFFSET))(this);
	}

	::System::Void JFIFKFPLCOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_LMMDIPKNLLO_JFIFKFPLCOA_OFFSET))(this);
	}
};
