#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCBOJBFBNLE.h"
#include "unitysdk/System/Object.h"

class EPLFHKBHCOB_BIIAFMFIPLB;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EPLFHKBHCOB_GNMDGNCAIGL_OGNKFJEJMNJ_OFFSET UNITYSDK_OFFSET(0x16D60A30)
#define EPLFHKBHCOB_GNMDGNCAIGL__CTOR_OFFSET UNITYSDK_OFFSET(0x16D60A20)

inline static constexpr unsigned int EPLFHKBHCOB_GNMDGNCAIGL_TypeDefinitionIndex = 51467;

class EPLFHKBHCOB_GNMDGNCAIGL : public ::System::Object
{
public:
	::System::Func_2<::System::Object*, ::System::Boolean>* KDIGOLHHNFB; // 0x10
	::BCBOJBFBNLE HHFGJFAHIOF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_GNMDGNCAIGL__CTOR_OFFSET))(this);
	}

	::System::Boolean OGNKFJEJMNJ(::EPLFHKBHCOB_BIIAFMFIPLB* HKLDOHPOBBE)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPLFHKBHCOB_BIIAFMFIPLB*))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_GNMDGNCAIGL_OGNKFJEJMNJ_OFFSET))(this, HKLDOHPOBBE);
	}
};
