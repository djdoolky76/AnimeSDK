#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BDLFMEALJDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1816DF10)

inline static constexpr unsigned int BDLFMEALJDC_TypeDefinitionIndex = 71531;

class BDLFMEALJDC : public ::System::Object
{
public:
	// static const ::System::String* PGGOIOKCFJB; // 0x0
	// static const ::System::String* HNNBKFKIHMD; // 0x0
	// static const ::System::String* IKPBELCEJJG; // 0x0
	// static const ::System::String* IFPBECBAFNJ; // 0x0
	// static const ::System::String* ENMBEEKGFEH; // 0x0
	// static const ::System::String* MAABOPANLIB; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLFMEALJDC__CTOR_OFFSET))(this);
	}
};
