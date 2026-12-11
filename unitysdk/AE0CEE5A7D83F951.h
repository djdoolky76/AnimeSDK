#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define AE0CEE5A7D83F951_A2D04ECFBB6474AE_OFFSET UNITYSDK_OFFSET(0xA1BB720)
#define AE0CEE5A7D83F951_EA1C662DBA8C95C5_OFFSET UNITYSDK_OFFSET(0xA1BB710)
#define AE0CEE5A7D83F951_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xA1BB740)
#define AE0CEE5A7D83F951__CTOR_OFFSET UNITYSDK_OFFSET(0xA1BB730)

inline static constexpr unsigned int AE0CEE5A7D83F951_TypeDefinitionIndex = 24099;

class AE0CEE5A7D83F951 : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
{
public:
	::miHoYo::HYG::Entities::Entity EDAC15D23F04B7FA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE0CEE5A7D83F951__CTOR_OFFSET))(this);
	}

	::System::Void EA1C662DBA8C95C5(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AE0CEE5A7D83F951_EA1C662DBA8C95C5_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity A2D04ECFBB6474AE()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + AE0CEE5A7D83F951_A2D04ECFBB6474AE_OFFSET))(this);
	}

	::System::Void EBAB35BC9CED65C3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE0CEE5A7D83F951_EBAB35BC9CED65C3_OFFSET))(this);
	}
};
