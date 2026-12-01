#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define NBILBJHGGJO_PPJHDCCJBLD__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int NBILBJHGGJO_PPJHDCCJBLD_TypeDefinitionIndex = 67974;

struct alignas(8) NBILBJHGGJO_PPJHDCCJBLD
{
	::System::Int32 GLNMKPMIEJH; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_2<::MoleMole::Battle::Entity*, ::System::Boolean>* MFDIPFDPGBG; // 0x18

	::System::Void _ctor(::System::Int32 AHNLIGDEBOD, ::System::Action_2<::MoleMole::Battle::Entity*, ::System::Boolean>* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + NBILBJHGGJO_PPJHDCCJBLD__CTOR_OFFSET))(this, AHNLIGDEBOD, AHNPJOCMLEI);
	}
};
