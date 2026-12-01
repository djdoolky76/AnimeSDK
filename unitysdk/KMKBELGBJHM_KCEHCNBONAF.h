#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class KMKBELGBJHM_MGBNEPMBNDH;
namespace System { template <typename T> class Action_1; }

#define KMKBELGBJHM_KCEHCNBONAF_GCOIOBDOMEF_OFFSET UNITYSDK_OFFSET(0x17E89840)
#define KMKBELGBJHM_KCEHCNBONAF__CTOR_OFFSET UNITYSDK_OFFSET(0x17E89830)

inline static constexpr unsigned int KMKBELGBJHM_KCEHCNBONAF_TypeDefinitionIndex = 71492;

class KMKBELGBJHM_KCEHCNBONAF : public ::System::Object
{
public:
	::System::Action_1<::FNNGPGNPAME*>* BLJBNINDGEF; // 0x10
	::KMKBELGBJHM_MGBNEPMBNDH* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKBELGBJHM_KCEHCNBONAF__CTOR_OFFSET))(this);
	}

	::System::Void GCOIOBDOMEF(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + KMKBELGBJHM_KCEHCNBONAF_GCOIOBDOMEF_OFFSET))(this, DCFGPKLKLCF);
	}
};
