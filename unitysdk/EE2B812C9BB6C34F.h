#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICGameplayEbpHostBase.h"

#define EE2B812C9BB6C34F__CTOR_OFFSET UNITYSDK_OFFSET(0xCF24D20)

inline static constexpr unsigned int EE2B812C9BB6C34F_TypeDefinitionIndex = 16815;

class EE2B812C9BB6C34F : public ::miHoYo::HYG::Entities::EICGameplayEbpHostBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE2B812C9BB6C34F__CTOR_OFFSET))(this);
	}
};
