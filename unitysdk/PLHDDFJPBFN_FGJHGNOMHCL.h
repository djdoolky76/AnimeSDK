#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFGDBOGFOOB;
namespace MoleMole { class MonoBangBooAutoBattleSlot; }

#define PLHDDFJPBFN_FGJHGNOMHCL_HCGIIFJGFGM_OFFSET UNITYSDK_OFFSET(0x1CAE20D0)
#define PLHDDFJPBFN_FGJHGNOMHCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE20C0)

inline static constexpr unsigned int PLHDDFJPBFN_FGJHGNOMHCL_TypeDefinitionIndex = 52021;

class PLHDDFJPBFN_FGJHGNOMHCL : public ::System::Object
{
public:
	::MoleMole::MonoBangBooAutoBattleSlot* OFFNHPANHDN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHDDFJPBFN_FGJHGNOMHCL__CTOR_OFFSET))(this);
	}

	::System::Int32 HCGIIFJGFGM(::AFGDBOGFOOB* PCFDCCAFEGO)
	{
		return ((::System::Int32(*)(::PVOID, ::AFGDBOGFOOB*))((::PBYTE)hIl2Cpp + PLHDDFJPBFN_FGJHGNOMHCL_HCGIIFJGFGM_OFFSET))(this, PCFDCCAFEGO);
	}
};
