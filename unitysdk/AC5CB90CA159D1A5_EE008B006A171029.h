#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class AC5CB90CA159D1A5;

#define AC5CB90CA159D1A5_EE008B006A171029_EB30EB44F21BE779_OFFSET UNITYSDK_OFFSET(0xBB9BA10)
#define AC5CB90CA159D1A5_EE008B006A171029__CTOR_OFFSET UNITYSDK_OFFSET(0xBB97850)

inline static constexpr unsigned int AC5CB90CA159D1A5_EE008B006A171029_TypeDefinitionIndex = 10149;

class AC5CB90CA159D1A5_EE008B006A171029 : public ::System::Object
{
public:
	::AC5CB90CA159D1A5* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Entities::Entity BE707036409D14CC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_EE008B006A171029__CTOR_OFFSET))(this);
	}

	::System::Void EB30EB44F21BE779()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_EE008B006A171029_EB30EB44F21BE779_OFFSET))(this);
	}
};
