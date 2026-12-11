#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define FC06FE8F05A49607_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xB88E770)
#define FC06FE8F05A49607__CTOR_OFFSET UNITYSDK_OFFSET(0xB88E780)

inline static constexpr unsigned int FC06FE8F05A49607_TypeDefinitionIndex = 9234;

class FC06FE8F05A49607 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* F1C662AA88753F93; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC06FE8F05A49607__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC06FE8F05A49607_ED3199A04D460530_OFFSET))(this);
	}
};
