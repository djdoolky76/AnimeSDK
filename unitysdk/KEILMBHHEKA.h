#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCNPJJCEJPI;

#define KEILMBHHEKA_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x17E61D30)
#define KEILMBHHEKA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E61E40)

inline static constexpr unsigned int KEILMBHHEKA_TypeDefinitionIndex = 53564;

class KEILMBHHEKA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEILMBHHEKA__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::BCNPJJCEJPI* BIEMAHMEEOM, ::BCNPJJCEJPI* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::BCNPJJCEJPI*, ::BCNPJJCEJPI*))((::PBYTE)hIl2Cpp + KEILMBHHEKA_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
