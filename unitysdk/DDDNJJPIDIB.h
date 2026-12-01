#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJHAKFIIBII.h"

namespace MoleMole { class UIRewardTipsWidgetController; }

#define DDDNJJPIDIB_BACGNJPAOKB_OFFSET UNITYSDK_OFFSET(0x1764B560)
#define DDDNJJPIDIB_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x1764B230)
#define DDDNJJPIDIB_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1764B4D0)
#define DDDNJJPIDIB_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1764AE80)
#define DDDNJJPIDIB_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1764AD90)
#define DDDNJJPIDIB_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x1764B2C0)
#define DDDNJJPIDIB_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x1764B440)
#define DDDNJJPIDIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1764ADA0)

inline static constexpr unsigned int DDDNJJPIDIB_TypeDefinitionIndex = 63589;

class DDDNJJPIDIB : public ::FJHAKFIIBII
{
public:
	::MoleMole::UIRewardTipsWidgetController* PHILMFHAFON; // 0x30

	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDDNJJPIDIB__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDNJJPIDIB_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDNJJPIDIB_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDNJJPIDIB_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDNJJPIDIB_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDNJJPIDIB_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void BACGNJPAOKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDNJJPIDIB_BACGNJPAOKB_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDNJJPIDIB_PFNHGPFCJCD_OFFSET))(this);
	}
};
