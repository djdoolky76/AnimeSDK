#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"

class CGBHGMOOGEE;

#define NIGLGCIJMPK_CGMMBFBFFPK_BLFAGGDJACK_OFFSET UNITYSDK_OFFSET(0x10D86560)
#define NIGLGCIJMPK_CGMMBFBFFPK__CTOR_OFFSET UNITYSDK_OFFSET(0x10D86550)

inline static constexpr unsigned int NIGLGCIJMPK_CGMMBFBFFPK_TypeDefinitionIndex = 52061;

class NIGLGCIJMPK_CGMMBFBFFPK : public ::System::Object
{
public:
	::CGBHGMOOGEE* DJIKCNHOJJC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGLGCIJMPK_CGMMBFBFFPK__CTOR_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform BLFAGGDJACK()
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGLGCIJMPK_CGMMBFBFFPK_BLFAGGDJACK_OFFSET))(this);
	}
};
