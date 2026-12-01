#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJHAKFIIBII.h"

#define ABNHGFNBMJH_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x18D759A0)
#define ABNHGFNBMJH_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x18D75930)
#define ABNHGFNBMJH_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x18D75920)
#define ABNHGFNBMJH_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x18D759E0)
#define ABNHGFNBMJH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x18D75890)
#define ABNHGFNBMJH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D757B0)

inline static constexpr unsigned int ABNHGFNBMJH_TypeDefinitionIndex = 44712;

class ABNHGFNBMJH : public ::FJHAKFIIBII
{
public:
	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ABNHGFNBMJH__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNHGFNBMJH__CTOR_1_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNHGFNBMJH_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNHGFNBMJH_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNHGFNBMJH_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNHGFNBMJH_PLNJJBGLHKH_OFFSET))(this);
	}
};
