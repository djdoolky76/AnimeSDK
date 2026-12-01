#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define IHONNDLAKID_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x21796720)
#define IHONNDLAKID_LLOPBFLIJID_OFFSET UNITYSDK_OFFSET(0x21796710)

inline static constexpr unsigned int IHONNDLAKID_TypeDefinitionIndex = 18667;

class IHONNDLAKID : public ::System::Attribute
{
public:
	::System::String* _KANFADFGACO_k__BackingField; // 0x10
	::System::Boolean _CEILGDBJCOE_k__BackingField; // 0x18

	::System::Boolean LLOPBFLIJID()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHONNDLAKID_LLOPBFLIJID_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHONNDLAKID_KKEIOLLBCJM_OFFSET))(this);
	}
};
