#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IEBENMCNKDG_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x11BA9FE0)
#define IEBENMCNKDG__CTOR_OFFSET UNITYSDK_OFFSET(0x11BAA020)

inline static constexpr unsigned int IEBENMCNKDG_TypeDefinitionIndex = 92996;

class IEBENMCNKDG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEBENMCNKDG__CTOR_OFFSET))(this);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEBENMCNKDG_FJBCGNBGHPD_OFFSET))(this);
	}
};
