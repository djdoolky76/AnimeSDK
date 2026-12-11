#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define F938DF44AAB7FA39_F43234E1CE74039F_EE1C19DCD2901CB6_OFFSET UNITYSDK_OFFSET(0x8E6A6D0)
#define F938DF44AAB7FA39_F43234E1CE74039F__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6A6C0)

inline static constexpr unsigned int F938DF44AAB7FA39_F43234E1CE74039F_TypeDefinitionIndex = 21564;

class F938DF44AAB7FA39_F43234E1CE74039F : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::Entity B8D7E741561234D3; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F938DF44AAB7FA39_F43234E1CE74039F__CTOR_OFFSET))(this);
	}

	::System::Void EE1C19DCD2901CB6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F938DF44AAB7FA39_F43234E1CE74039F_EE1C19DCD2901CB6_OFFSET))(this);
	}
};
