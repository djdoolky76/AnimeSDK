#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AJHAIHGOPNH.h"

class EBNKFBEHECF;
class KPKOHBLGLEO;
namespace System { template <typename T> class Action_1; }

#define EBNKFBEHECF_PBBKCCJNPBB_ABEPDHLCFFG_OFFSET UNITYSDK_OFFSET(0x19663280)
#define EBNKFBEHECF_PBBKCCJNPBB_OJEKMNCPMGM_OFFSET UNITYSDK_OFFSET(0x19663390)
#define EBNKFBEHECF_PBBKCCJNPBB__CTOR_OFFSET UNITYSDK_OFFSET(0x19663270)

inline static constexpr unsigned int EBNKFBEHECF_PBBKCCJNPBB_TypeDefinitionIndex = 79163;

class EBNKFBEHECF_PBBKCCJNPBB : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* PKEMPOEHCNP; // 0x10
	::EBNKFBEHECF* FNBOEMNMCMG; // 0x18
	::KPKOHBLGLEO* GAKGMPJFMCL; // 0x20
	::System::Boolean ANHEIOCOLKI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_PBBKCCJNPBB__CTOR_OFFSET))(this);
	}

	::System::Void ABEPDHLCFFG(::AJHAIHGOPNH MMFCJLIPLBP)
	{
		return ((::System::Void(*)(::PVOID, ::AJHAIHGOPNH))((::PBYTE)hIl2Cpp + EBNKFBEHECF_PBBKCCJNPBB_ABEPDHLCFFG_OFFSET))(this, MMFCJLIPLBP);
	}

	::System::Void OJEKMNCPMGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_PBBKCCJNPBB_OJEKMNCPMGM_OFFSET))(this);
	}
};
