#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F348862B01437127.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class GameObject; }

#define F5F4963AA43787FC_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xAFA1570)
#define F5F4963AA43787FC__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA1580)

inline static constexpr unsigned int F5F4963AA43787FC_TypeDefinitionIndex = 5697;

class F5F4963AA43787FC : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Action_3<::miHoYo::HYG::Entities::Entity, ::UnityEngine::GameObject*, ::System::Boolean>* A735402A89F3A392; // 0x10
	::System::UInt32 FB281A62D67779BB; // 0x18
	::F348862B01437127 E56702FC226812A8; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5F4963AA43787FC__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5F4963AA43787FC_ED3199A04D460530_OFFSET))(this);
	}
};
