#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define OKFGCDBLPJD__CTOR_OFFSET UNITYSDK_OFFSET(0x217E51A0)

inline static constexpr unsigned int OKFGCDBLPJD_TypeDefinitionIndex = 6983;

class OKFGCDBLPJD : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKFGCDBLPJD__CTOR_OFFSET))(this);
	}
};
