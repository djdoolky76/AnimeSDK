#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BFMJHPGCKDD_BKFLAMEJHAE_GNNHNFEJONL_OFFSET UNITYSDK_OFFSET(0x14004510)
#define BFMJHPGCKDD_BKFLAMEJHAE__CTOR_OFFSET UNITYSDK_OFFSET(0x14004500)

inline static constexpr unsigned int BFMJHPGCKDD_BKFLAMEJHAE_TypeDefinitionIndex = 70278;

class BFMJHPGCKDD_BKFLAMEJHAE : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BKFLAMEJHAE__CTOR_OFFSET))(this);
	}

	::System::Void GNNHNFEJONL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMJHPGCKDD_BKFLAMEJHAE_GNNHNFEJONL_OFFSET))(this);
	}
};
