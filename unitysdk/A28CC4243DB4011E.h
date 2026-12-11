#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define A28CC4243DB4011E_A6587FBD21B7629D_OFFSET UNITYSDK_OFFSET(0xD533FC0)

inline static constexpr unsigned int A28CC4243DB4011E_TypeDefinitionIndex = 18988;

class A28CC4243DB4011E : public ::System::Object
{
public:
	static ::System::Void A6587FBD21B7629D(::System::String* A0CD89DCE564CE57, ::System::UInt32 B788E12567C9D8B4, ::System::Boolean FAC7406B479D254E, ::miHoYo::HYG::Entities::Entity E85323CF2D84D60D)
	{
		return ((::System::Void(*)(::System::String*, ::System::UInt32, ::System::Boolean, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A28CC4243DB4011E_A6587FBD21B7629D_OFFSET))(A0CD89DCE564CE57, B788E12567C9D8B4, FAC7406B479D254E, E85323CF2D84D60D);
	}
};
