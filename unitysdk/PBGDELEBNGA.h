#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PBGDELEBNGA_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x19591800)
#define PBGDELEBNGA__CTOR_OFFSET UNITYSDK_OFFSET(0x19591840)

inline static constexpr unsigned int PBGDELEBNGA_TypeDefinitionIndex = 45477;

class PBGDELEBNGA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGDELEBNGA__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGDELEBNGA_POLALEFBFPL_OFFSET))(this);
	}
};
