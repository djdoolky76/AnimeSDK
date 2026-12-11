#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define E3968E1626052610_AA368636F9339703_OFFSET UNITYSDK_OFFSET(0xB8F7BD0)
#define E3968E1626052610_AA75E977C89B2B4B_OFFSET UNITYSDK_OFFSET(0xB8F7E50)
#define E3968E1626052610_F9321D106A8047BB_OFFSET UNITYSDK_OFFSET(0xB8F7FC0)

inline static constexpr unsigned int E3968E1626052610_TypeDefinitionIndex = 9395;

class E3968E1626052610 : public ::System::Object
{
public:
	static ::System::String* AA368636F9339703(::System::Type* F001312809ED3B48)
	{
		return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + E3968E1626052610_AA368636F9339703_OFFSET))(F001312809ED3B48);
	}

	static ::System::Boolean AA75E977C89B2B4B(::System::Type* F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + E3968E1626052610_AA75E977C89B2B4B_OFFSET))(F001312809ED3B48);
	}

	static ::System::Boolean F9321D106A8047BB(::System::Type* F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + E3968E1626052610_F9321D106A8047BB_OFFSET))(F001312809ED3B48);
	}
};
