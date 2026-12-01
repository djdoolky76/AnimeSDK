#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANFFLLIFBKL_EEGJDPDHMKL;
class KFIKMILGDDO;

#define ANFFLLIFBKL_BEJPELAEAPL_IOJCCOPCKNP_OFFSET UNITYSDK_OFFSET(0x157A0710)
#define ANFFLLIFBKL_BEJPELAEAPL__CTOR_OFFSET UNITYSDK_OFFSET(0x157A0700)

inline static constexpr unsigned int ANFFLLIFBKL_BEJPELAEAPL_TypeDefinitionIndex = 87839;

class ANFFLLIFBKL_BEJPELAEAPL : public ::System::Object
{
public:
	::ANFFLLIFBKL_EEGJDPDHMKL* JOKIHLJDNPP; // 0x10
	::KFIKMILGDDO* NEKOGHNOOHE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_BEJPELAEAPL__CTOR_OFFSET))(this);
	}

	::System::Void IOJCCOPCKNP(::System::Boolean BJCHAKHBEMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_BEJPELAEAPL_IOJCCOPCKNP_OFFSET))(this, BJCHAKHBEMI);
	}
};
