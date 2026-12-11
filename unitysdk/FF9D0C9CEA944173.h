#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Hash128.h"

namespace System { class String; }

#define FF9D0C9CEA944173_F6620EC3EC2C634B_OFFSET UNITYSDK_OFFSET(0xA715970)

inline static constexpr unsigned int FF9D0C9CEA944173_TypeDefinitionIndex = 25853;

class FF9D0C9CEA944173 : public ::System::Object
{
public:
	static ::System::String* F6620EC3EC2C634B(::UnityEngine::Hash128 BA4389B8A605826B, ::System::Int32 BF7C66C2C369E93B)
	{
		return ((::System::String*(*)(::UnityEngine::Hash128, ::System::Int32))((::PBYTE)hIl2Cpp + FF9D0C9CEA944173_F6620EC3EC2C634B_OFFSET))(BA4389B8A605826B, BF7C66C2C369E93B);
	}
};
