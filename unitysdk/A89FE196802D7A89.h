#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A335FD1335B70FE2;
class FF0BFEE1A82F1B41;
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define A89FE196802D7A89__CTOR_OFFSET UNITYSDK_OFFSET(0x8C25210)

inline static constexpr unsigned int A89FE196802D7A89_TypeDefinitionIndex = 2067;

class A89FE196802D7A89 : public ::System::Object
{
public:
	::FF0BFEE1A82F1B41* A9622C756946D179; // 0x10
	::A335FD1335B70FE2* F9A768C45882E1B1; // 0x18
	::UnityEngine::Animator* AE026163F3D5E119; // 0x20
	::UnityEngine::Transform* E996F50CC6E585D2; // 0x28
	::miHoYo::HYG::Entities::Entity BA299D65DD34F26B; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A89FE196802D7A89__CTOR_OFFSET))(this);
	}
};
