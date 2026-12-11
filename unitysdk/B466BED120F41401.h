#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class A17C430FE8AAFC7E;

#define B466BED120F41401_BD172C6B10636BB1_OFFSET UNITYSDK_OFFSET(0xAC9BFD0)

inline static constexpr unsigned int B466BED120F41401_TypeDefinitionIndex = 4778;

class B466BED120F41401 : public ::System::Object
{
public:
	static ::System::Boolean BD172C6B10636BB1(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::A17C430FE8AAFC7E*& F5BA191707AA938F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::Entities::Entity, ::A17C430FE8AAFC7E*&))((::PBYTE)hIl2Cpp + B466BED120F41401_BD172C6B10636BB1_OFFSET))(E15E6FFE3340D730, B57A48BA7F25F541, F5BA191707AA938F);
	}
};
