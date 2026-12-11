#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWhere.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWithWhat.h"

#define A8C5A066B56287B4_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xB8C93F0)
#define A8C5A066B56287B4__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C93C0)

inline static constexpr unsigned int A8C5A066B56287B4_TypeDefinitionIndex = 9322;

struct alignas(4) A8C5A066B56287B4
{
	::miHoYo::HYG::Entities::AvatarBehaviourWithWhat EE9FC2AD6050F5BE; // 0x10
	::miHoYo::HYG::Entities::AvatarBehaviourWhere A8FB864DC64031C6; // 0x30

	::System::Void _ctor(::miHoYo::HYG::Entities::AvatarBehaviourWithWhat EF741932FE06FEE7, ::miHoYo::HYG::Entities::AvatarBehaviourWhere FC72F8AEED094D0E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AvatarBehaviourWithWhat, ::miHoYo::HYG::Entities::AvatarBehaviourWhere))((::PBYTE)hIl2Cpp + A8C5A066B56287B4__CTOR_OFFSET))(this, EF741932FE06FEE7, FC72F8AEED094D0E);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A8C5A066B56287B4_ADED86E8121898D5_OFFSET))(this);
	}
};
