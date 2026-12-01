#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHBJBALOCAD;
class NPFDDAHMCIA_EAGFKIHFOLC;
namespace System { class Action; }

#define KBOFDMEGOBN_HCMDGLKKOMA_AFGEKECGNDM_OFFSET UNITYSDK_OFFSET(0x181243C0)
#define KBOFDMEGOBN_HCMDGLKKOMA_FECJONMKGIC_OFFSET UNITYSDK_OFFSET(0x181243D0)
#define KBOFDMEGOBN_HCMDGLKKOMA_GHJAKFNPMFH_OFFSET UNITYSDK_OFFSET(0x181243B0)
#define KBOFDMEGOBN_HCMDGLKKOMA__CTOR_OFFSET UNITYSDK_OFFSET(0x181243A0)

inline static constexpr unsigned int KBOFDMEGOBN_HCMDGLKKOMA_TypeDefinitionIndex = 95082;

class KBOFDMEGOBN_HCMDGLKKOMA : public ::System::Object
{
public:
	::NPFDDAHMCIA_EAGFKIHFOLC* GGCLLAILHIB; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::System::Action* LACNGPIHBON; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_HCMDGLKKOMA__CTOR_OFFSET))(this);
	}

	::System::Void GHJAKFNPMFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_HCMDGLKKOMA_GHJAKFNPMFH_OFFSET))(this);
	}

	::System::Void AFGEKECGNDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_HCMDGLKKOMA_AFGEKECGNDM_OFFSET))(this);
	}

	::System::Void FECJONMKGIC(::LHBJBALOCAD* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_HCMDGLKKOMA_FECJONMKGIC_OFFSET))(this, DFOIDFGKFDP);
	}
};
