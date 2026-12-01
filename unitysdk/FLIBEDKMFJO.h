#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLIBEDKMFJO__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDC0B0)

inline static constexpr unsigned int FLIBEDKMFJO_TypeDefinitionIndex = 92860;

class FLIBEDKMFJO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIBEDKMFJO__CTOR_OFFSET))(this);
	}
};
