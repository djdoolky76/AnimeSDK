#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NANAFMDJFIO__CTOR_OFFSET UNITYSDK_OFFSET(0x15FA94C0)

inline static constexpr unsigned int NANAFMDJFIO_TypeDefinitionIndex = 93821;

class NANAFMDJFIO : public ::System::Object
{
public:
	::System::String* KKHELCILAEJ; // 0x10
	::System::String* EBBBEFLLADP; // 0x18
	::System::String* DLCLJGNHEOJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NANAFMDJFIO__CTOR_OFFSET))(this);
	}
};
