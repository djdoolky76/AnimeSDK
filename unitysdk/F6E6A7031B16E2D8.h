#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"
#include "unitysdk/miHoYo/HYG/KMPull/KMTextMapSheet.h"
#include "unitysdk/miHoYo/HYG/KMPull/KMTextMapType.h"

#define F6E6A7031B16E2D8__CTOR_OFFSET UNITYSDK_OFFSET(0xC97EB50)

inline static constexpr unsigned int F6E6A7031B16E2D8_TypeDefinitionIndex = 15061;

class F6E6A7031B16E2D8 : public ::UnityEngine::PropertyAttribute
{
public:
	::miHoYo::HYG::KMPull::KMTextMapType F001312809ED3B48; // 0x10
	::miHoYo::HYG::KMPull::KMTextMapSheet EFA655FDF0100BA6; // 0x14

	::System::Void _ctor(::miHoYo::HYG::KMPull::KMTextMapType F001312809ED3B48, ::miHoYo::HYG::KMPull::KMTextMapSheet EFA655FDF0100BA6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::KMPull::KMTextMapType, ::miHoYo::HYG::KMPull::KMTextMapSheet))((::PBYTE)hIl2Cpp + F6E6A7031B16E2D8__CTOR_OFFSET))(this, F001312809ED3B48, EFA655FDF0100BA6);
	}
};
