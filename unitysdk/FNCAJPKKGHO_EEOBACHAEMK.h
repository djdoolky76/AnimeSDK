#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNCAJPKKGHO_EEOBACHAEMK_IFPCBCBEDMO_OFFSET UNITYSDK_OFFSET(0x1387F610)
#define FNCAJPKKGHO_EEOBACHAEMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1387F600)

inline static constexpr unsigned int FNCAJPKKGHO_EEOBACHAEMK_TypeDefinitionIndex = 58027;

class FNCAJPKKGHO_EEOBACHAEMK : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::System::Boolean HPPDKNGOGNK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EEOBACHAEMK__CTOR_OFFSET))(this);
	}

	::System::Void IFPCBCBEDMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_EEOBACHAEMK_IFPCBCBEDMO_OFFSET))(this);
	}
};
