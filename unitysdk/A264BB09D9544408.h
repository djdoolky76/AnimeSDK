#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F348862B01437127.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define A264BB09D9544408_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xADA7120)
#define A264BB09D9544408__CTOR_OFFSET UNITYSDK_OFFSET(0xADA7110)

inline static constexpr unsigned int A264BB09D9544408_TypeDefinitionIndex = 5169;

class A264BB09D9544408 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* F1C662AA88753F93; // 0x10
	::System::Action_3<::miHoYo::HYG::Entities::Entity, ::UnityEngine::GameObject*, ::System::Boolean>* A735402A89F3A392; // 0x18
	::F348862B01437127 E56702FC226812A8; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A264BB09D9544408__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A264BB09D9544408_ED3199A04D460530_OFFSET))(this);
	}
};
