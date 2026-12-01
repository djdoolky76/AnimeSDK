#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJHAKFIIBII.h"

#define EOIMKLEEOHF_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x17737FF0)
#define EOIMKLEEOHF_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x17738040)
#define EOIMKLEEOHF__CTOR_OFFSET UNITYSDK_OFFSET(0x17737F10)

inline static constexpr unsigned int EOIMKLEEOHF_TypeDefinitionIndex = 93239;

class EOIMKLEEOHF : public ::FJHAKFIIBII
{
public:
	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EOIMKLEEOHF__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOIMKLEEOHF_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOIMKLEEOHF_PLNJJBGLHKH_OFFSET))(this);
	}
};
