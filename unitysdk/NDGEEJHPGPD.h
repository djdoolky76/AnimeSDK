#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Arcade/CoreBase/ComponentMask.h"

#define NDGEEJHPGPD_ALPJNGJJNBJ_OFFSET UNITYSDK_OFFSET(0x20ADDE70)
#define NDGEEJHPGPD__CCTOR_OFFSET UNITYSDK_OFFSET(0x20ADDE60)

inline static constexpr unsigned int NDGEEJHPGPD_TypeDefinitionIndex = 29977;

class NDGEEJHPGPD : public ::System::Object
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDGEEJHPGPD__CCTOR_OFFSET))();
	}

	static ::MoleMole::Arcade::CoreBase::ComponentMask ALPJNGJJNBJ(::Il2CppArray<::System::UInt32>* IFICOCPAAAN)
	{
		return ((::MoleMole::Arcade::CoreBase::ComponentMask(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + NDGEEJHPGPD_ALPJNGJJNBJ_OFFSET))(IFICOCPAAAN);
	}
};
