#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define GPKEHJGJFDI__CTOR_OFFSET UNITYSDK_OFFSET(0x210AED70)

inline static constexpr unsigned int GPKEHJGJFDI_TypeDefinitionIndex = 29999;

class GPKEHJGJFDI : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKEHJGJFDI__CTOR_OFFSET))(this);
	}
};
