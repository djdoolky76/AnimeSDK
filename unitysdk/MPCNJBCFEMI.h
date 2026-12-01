#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACANCJMAMIG;
namespace System::Reflection { class FieldInfo; }

#define MPCNJBCFEMI__CTOR_OFFSET UNITYSDK_OFFSET(0x20E490B0)

inline static constexpr unsigned int MPCNJBCFEMI_TypeDefinitionIndex = 29795;

class MPCNJBCFEMI : public ::System::Object
{
public:
	::System::Reflection::FieldInfo* CDJFDJJGELM; // 0x10
	::ACANCJMAMIG* PIEGKGJKNLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCNJBCFEMI__CTOR_OFFSET))(this);
	}
};
