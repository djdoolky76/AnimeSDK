#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E6383D354FBCAB4A;
namespace System { class String; }

#define E6383D354FBCAB4A_AFB82B28EB7D1FB7_B62D43C593FF2CFA_OFFSET UNITYSDK_OFFSET(0xA110ED0)
#define E6383D354FBCAB4A_AFB82B28EB7D1FB7__CTOR_OFFSET UNITYSDK_OFFSET(0xA1105B0)

inline static constexpr unsigned int E6383D354FBCAB4A_AFB82B28EB7D1FB7_TypeDefinitionIndex = 23882;

class E6383D354FBCAB4A_AFB82B28EB7D1FB7 : public ::System::Object
{
public:
	::E6383D354FBCAB4A* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6383D354FBCAB4A_AFB82B28EB7D1FB7__CTOR_OFFSET))(this);
	}

	::System::Void B62D43C593FF2CFA(::System::String* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E6383D354FBCAB4A_AFB82B28EB7D1FB7_B62D43C593FF2CFA_OFFSET))(this, FFBE49A82BA1ACC4);
	}
};
