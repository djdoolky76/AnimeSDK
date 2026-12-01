#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IHBOIIGHIKO_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x18E0A7E0)
#define IHBOIIGHIKO_CIHADCDEKLJ_OFFSET UNITYSDK_OFFSET(0x18E0A760)
#define IHBOIIGHIKO_LEEBJENPLHL_OFFSET UNITYSDK_OFFSET(0x18E0A6E0)
#define IHBOIIGHIKO_OIAAEGHGPNK_OFFSET UNITYSDK_OFFSET(0x18E0A7A0)
#define IHBOIIGHIKO__CTOR_OFFSET UNITYSDK_OFFSET(0x18E0A6D0)

inline static constexpr unsigned int IHBOIIGHIKO_TypeDefinitionIndex = 88062;

class IHBOIIGHIKO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBOIIGHIKO__CTOR_OFFSET))(this);
	}

	::System::Void LEEBJENPLHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBOIIGHIKO_LEEBJENPLHL_OFFSET))(this);
	}

	::System::Void CIHADCDEKLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBOIIGHIKO_CIHADCDEKLJ_OFFSET))(this);
	}

	::System::Void OIAAEGHGPNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBOIIGHIKO_OIAAEGHGPNK_OFFSET))(this);
	}

	::System::Void CBKLCIHLEOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHBOIIGHIKO_CBKLCIHLEOA_OFFSET))(this);
	}
};
