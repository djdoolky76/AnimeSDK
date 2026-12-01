#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDAEKDFBLLF_DCLEKDJLDAL;
class PGDCEPOGNID;

#define FDAEKDFBLLF_JCIFLOANGBO_LIMIDHOBLAJ_OFFSET UNITYSDK_OFFSET(0x154E6F50)
#define FDAEKDFBLLF_JCIFLOANGBO__CTOR_OFFSET UNITYSDK_OFFSET(0x154E6F40)

inline static constexpr unsigned int FDAEKDFBLLF_JCIFLOANGBO_TypeDefinitionIndex = 63618;

class FDAEKDFBLLF_JCIFLOANGBO : public ::System::Object
{
public:
	::FDAEKDFBLLF_DCLEKDJLDAL* JOKIHLJDNPP; // 0x10
	::PGDCEPOGNID* GNLLDANNBDK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAEKDFBLLF_JCIFLOANGBO__CTOR_OFFSET))(this);
	}

	::System::Void LIMIDHOBLAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAEKDFBLLF_JCIFLOANGBO_LIMIDHOBLAJ_OFFSET))(this);
	}
};
