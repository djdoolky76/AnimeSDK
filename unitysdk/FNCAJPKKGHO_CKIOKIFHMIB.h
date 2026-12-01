#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNCAJPKKGHO_CKIOKIFHMIB_PHBELJCNMJK_OFFSET UNITYSDK_OFFSET(0x15CF06E0)
#define FNCAJPKKGHO_CKIOKIFHMIB__CTOR_OFFSET UNITYSDK_OFFSET(0x15CF06D0)

inline static constexpr unsigned int FNCAJPKKGHO_CKIOKIFHMIB_TypeDefinitionIndex = 58017;

class FNCAJPKKGHO_CKIOKIFHMIB : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CKIOKIFHMIB__CTOR_OFFSET))(this);
	}

	::System::Void PHBELJCNMJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_CKIOKIFHMIB_PHBELJCNMJK_OFFSET))(this);
	}
};
