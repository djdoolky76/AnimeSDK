#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INBFNMJMPPE;

#define INBFNMJMPPE_MOEDCOAAIBK_HIDOGBIGIMG_OFFSET UNITYSDK_OFFSET(0x166FF970)
#define INBFNMJMPPE_MOEDCOAAIBK__CTOR_OFFSET UNITYSDK_OFFSET(0x166FF960)

inline static constexpr unsigned int INBFNMJMPPE_MOEDCOAAIBK_TypeDefinitionIndex = 46130;

class INBFNMJMPPE_MOEDCOAAIBK : public ::System::Object
{
public:
	::INBFNMJMPPE* FNBOEMNMCMG; // 0x10
	::System::Int32 AFIGEKDGGDN; // 0x18
	::System::Int32 BOEIPGJCPKC; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBFNMJMPPE_MOEDCOAAIBK__CTOR_OFFSET))(this);
	}

	::System::Void HIDOGBIGIMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBFNMJMPPE_MOEDCOAAIBK_HIDOGBIGIMG_OFFSET))(this);
	}
};
