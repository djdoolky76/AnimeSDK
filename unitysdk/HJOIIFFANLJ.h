#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HJOIIFFANLJ_EIBFAPOIABJ_OFFSET UNITYSDK_OFFSET(0x11656B10)
#define HJOIIFFANLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11656B00)

inline static constexpr unsigned int HJOIIFFANLJ_TypeDefinitionIndex = 95899;

class HJOIIFFANLJ : public ::System::Object
{
public:
	::System::Int32 BADGBBNNDBA; // 0x10
	::System::Int32 BDEADEAAFPJ; // 0x14
	::System::Int32 PIKBFGGPFEM; // 0x18
	::System::Int32 LFFNKFBEJBA; // 0x1C
	::System::Int32 GEDGBIFMBIN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJOIIFFANLJ__CTOR_OFFSET))(this);
	}

	::HJOIIFFANLJ* EIBFAPOIABJ()
	{
		return ((::HJOIIFFANLJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJOIIFFANLJ_EIBFAPOIABJ_OFFSET))(this);
	}
};
