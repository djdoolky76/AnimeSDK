#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/FollowOffsetMode.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/SphericalOffsetMode.h"

class EC7A04654BB9B029;

#define FEE6DEEEF19916E3_BA2CBFC3F0D07885_OFFSET UNITYSDK_OFFSET(0x9AE1B90)
#define FEE6DEEEF19916E3__CTOR_OFFSET UNITYSDK_OFFSET(0x9AE1E50)

inline static constexpr unsigned int FEE6DEEEF19916E3_TypeDefinitionIndex = 2376;

class FEE6DEEEF19916E3 : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
{
public:
	::miHoYo::HYG::HYGCamera::SphericalOffsetMode F0CD5A0037AD1B84; // 0x18
	::miHoYo::HYG::HYGCamera::FollowOffsetMode ED64DA4D641F8698; // 0x1C
	::System::Boolean FEE77CACEB0C958A; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEE6DEEEF19916E3__CTOR_OFFSET))(this);
	}

	::System::Void BA2CBFC3F0D07885(::EC7A04654BB9B029* EBECF2E1FE95D48D)
	{
		return ((::System::Void(*)(::PVOID, ::EC7A04654BB9B029*))((::PBYTE)hIl2Cpp + FEE6DEEEF19916E3_BA2CBFC3F0D07885_OFFSET))(this, EBECF2E1FE95D48D);
	}
};
