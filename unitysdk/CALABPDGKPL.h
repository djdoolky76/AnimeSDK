#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJHAKFIIBII.h"

namespace MoleMole { class UIMissionTipsContainerWidgetController; }

#define CALABPDGKPL_BACGNJPAOKB_OFFSET UNITYSDK_OFFSET(0x16799A20)
#define CALABPDGKPL_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x16799670)
#define CALABPDGKPL_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x16799860)
#define CALABPDGKPL_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x16799900)
#define CALABPDGKPL_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x16799330)
#define CALABPDGKPL_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x16799240)
#define CALABPDGKPL_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x167996E0)
#define CALABPDGKPL_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x16799950)
#define CALABPDGKPL__CTOR_OFFSET UNITYSDK_OFFSET(0x16799250)

inline static constexpr unsigned int CALABPDGKPL_TypeDefinitionIndex = 83977;

class CALABPDGKPL : public ::FJHAKFIIBII
{
public:
	::MoleMole::UIMissionTipsContainerWidgetController* AABMEGKFEJH; // 0x30
	::System::Boolean DBIKOKAFBHN; // 0x38

	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CALABPDGKPL__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CALABPDGKPL_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALABPDGKPL_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALABPDGKPL_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALABPDGKPL_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALABPDGKPL_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALABPDGKPL_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CALABPDGKPL_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Void BACGNJPAOKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALABPDGKPL_BACGNJPAOKB_OFFSET))(this);
	}
};
