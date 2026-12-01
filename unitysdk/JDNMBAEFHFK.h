#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JDNMBAEFHFK_BBOLDODLOLG_OFFSET UNITYSDK_OFFSET(0x17856230)
#define JDNMBAEFHFK_FJEKJGJAIDI_OFFSET UNITYSDK_OFFSET(0x17856220)
#define JDNMBAEFHFK__CTOR_OFFSET UNITYSDK_OFFSET(0x17856240)

inline static constexpr unsigned int JDNMBAEFHFK_TypeDefinitionIndex = 65118;

class JDNMBAEFHFK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNMBAEFHFK__CTOR_OFFSET))(this);
	}

	::System::Boolean FJEKJGJAIDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNMBAEFHFK_FJEKJGJAIDI_OFFSET))(this);
	}

	::System::Boolean BBOLDODLOLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNMBAEFHFK_BBOLDODLOLG_OFFSET))(this);
	}
};
