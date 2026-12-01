#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAFJJKBBGPP_HPDNHFMIBHG;

#define MAFJJKBBGPP_PLDFFILBHHK_JIDBMBGCNLJ_OFFSET UNITYSDK_OFFSET(0x1D34C810)
#define MAFJJKBBGPP_PLDFFILBHHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D34C6F0)

inline static constexpr unsigned int MAFJJKBBGPP_PLDFFILBHHK_TypeDefinitionIndex = 85936;

class MAFJJKBBGPP_PLDFFILBHHK : public ::System::Object
{
public:
	::MAFJJKBBGPP_HPDNHFMIBHG* FKJKLFMLNDC; // 0x10
	::System::Int32 OLKDJEPPEEG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJJKBBGPP_PLDFFILBHHK__CTOR_OFFSET))(this);
	}

	::System::Void JIDBMBGCNLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJJKBBGPP_PLDFFILBHHK_JIDBMBGCNLJ_OFFSET))(this);
	}
};
