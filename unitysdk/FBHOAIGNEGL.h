#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KHCMGKKBMNH;

#define FBHOAIGNEGL_FBKGOPAJDNL_OFFSET UNITYSDK_OFFSET(0x19BB2250)
#define FBHOAIGNEGL_NEDFODCDMLJ_OFFSET UNITYSDK_OFFSET(0x19BB2000)
#define FBHOAIGNEGL__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB23B0)

inline static constexpr unsigned int FBHOAIGNEGL_TypeDefinitionIndex = 94828;

class FBHOAIGNEGL : public ::System::Object
{
public:
	::KHCMGKKBMNH* IPKLDDKACHL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHOAIGNEGL__CTOR_OFFSET))(this);
	}

	::System::Boolean NEDFODCDMLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHOAIGNEGL_NEDFODCDMLJ_OFFSET))(this);
	}

	::System::Boolean FBKGOPAJDNL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHOAIGNEGL_FBKGOPAJDNL_OFFSET))(this);
	}
};
