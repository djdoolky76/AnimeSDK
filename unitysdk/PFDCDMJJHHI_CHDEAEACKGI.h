#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLNNEIJCMLO.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define PFDCDMJJHHI_CHDEAEACKGI_HDFFPKMMNMO_OFFSET UNITYSDK_OFFSET(0x1959B360)
#define PFDCDMJJHHI_CHDEAEACKGI_LDOPPPKHAJK_OFFSET UNITYSDK_OFFSET(0x1959B210)
#define PFDCDMJJHHI_CHDEAEACKGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1959B200)

inline static constexpr unsigned int PFDCDMJJHHI_CHDEAEACKGI_TypeDefinitionIndex = 85442;

class PFDCDMJJHHI_CHDEAEACKGI : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::System::String* LGINHBHMIJP; // 0x18
	::LLNNEIJCMLO MBBEMCEPGBC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_CHDEAEACKGI__CTOR_OFFSET))(this);
	}

	::System::Void LDOPPPKHAJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_CHDEAEACKGI_LDOPPPKHAJK_OFFSET))(this);
	}

	::System::Void HDFFPKMMNMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDCDMJJHHI_CHDEAEACKGI_HDFFPKMMNMO_OFFSET))(this);
	}
};
