#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JHIOEEPKFBG_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x14DA58C0)
#define JHIOEEPKFBG__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA5900)

inline static constexpr unsigned int JHIOEEPKFBG_TypeDefinitionIndex = 64517;

class JHIOEEPKFBG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIOEEPKFBG__CTOR_OFFSET))(this);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIOEEPKFBG_LGOECBNLPOP_OFFSET))(this);
	}
};
