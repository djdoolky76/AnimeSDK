#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureResource.h"

#define E4CDDAC5CF214AE7_F5EBF80719B9943A_OFFSET UNITYSDK_OFFSET(0xCF2D4C0)

inline static constexpr unsigned int E4CDDAC5CF214AE7_TypeDefinitionIndex = 16836;

class E4CDDAC5CF214AE7
{
public:
	::System::Boolean F5EBF80719B9943A(::miHoYo::HYG::Entities::CreatureResource B4CCA33CAF09F2A5)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::CreatureResource))((::PBYTE)hIl2Cpp + E4CDDAC5CF214AE7_F5EBF80719B9943A_OFFSET))(this, B4CCA33CAF09F2A5);
	}
};
