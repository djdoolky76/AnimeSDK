#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BOIMCMBFBPJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x20319E50)
#define BOIMCMBFBPJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20319D60)
#define BOIMCMBFBPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20319E40)

inline static constexpr unsigned int BOIMCMBFBPJ_TypeDefinitionIndex = 98544;

class BOIMCMBFBPJ : public ::System::Object
{
public:
	::System::Int32 IPHPNGELEAK; // 0x10
	::System::Int32 AFGCKCCAENG; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOIMCMBFBPJ__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOIMCMBFBPJ_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOIMCMBFBPJ_BAFJFFOCDAC_OFFSET))(this);
	}
};
