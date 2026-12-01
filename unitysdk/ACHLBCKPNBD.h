#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJHAKFIIBII.h"

#define ACHLBCKPNBD_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x1991D280)
#define ACHLBCKPNBD_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x1991D2D0)
#define ACHLBCKPNBD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1991D270)
#define ACHLBCKPNBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1991D190)

inline static constexpr unsigned int ACHLBCKPNBD_TypeDefinitionIndex = 58977;

class ACHLBCKPNBD : public ::FJHAKFIIBII
{
public:
	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ACHLBCKPNBD__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLBCKPNBD__CTOR_1_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLBCKPNBD_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLBCKPNBD_PLNJJBGLHKH_OFFSET))(this);
	}
};
