#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LKOBNCEBOGB__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int LKOBNCEBOGB_TypeDefinitionIndex = 82762;

struct alignas(8) LKOBNCEBOGB
{
	::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* LMDNEAODPOI; // 0x10
	::System::Boolean HPBPCFNHLLN; // 0x18

	::System::Void _ctor(::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* LMDNEAODPOI, ::System::Boolean HPBPCFNHLLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LKOBNCEBOGB__CTOR_OFFSET))(this, LMDNEAODPOI, HPBPCFNHLLN);
	}
};
