#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IANDKIODCFO__CTOR_OFFSET UNITYSDK_OFFSET(0x13C57A20)

inline static constexpr unsigned int IANDKIODCFO_TypeDefinitionIndex = 79392;

class IANDKIODCFO : public ::System::Object
{
public:
	// static const ::System::Int32 HGFDCADIANO = 0x1; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IANDKIODCFO__CTOR_OFFSET))(this);
	}
};
