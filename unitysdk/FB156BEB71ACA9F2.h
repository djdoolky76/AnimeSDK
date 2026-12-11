#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GetResultAndConfigIdEventDataNode.h"

#define FB156BEB71ACA9F2__CTOR_OFFSET UNITYSDK_OFFSET(0xB017020)

inline static constexpr unsigned int FB156BEB71ACA9F2_TypeDefinitionIndex = 5914;

class FB156BEB71ACA9F2 : public ::miHoYo::HYG::Entities::GameplayEvents::GetResultAndConfigIdEventDataNode
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB156BEB71ACA9F2__CTOR_OFFSET))(this);
	}
};
