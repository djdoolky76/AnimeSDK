#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ConfigEntityJoystickOrder;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AEAOAGICDAC_DLDNNKHEBAB__CTOR_OFFSET UNITYSDK_OFFSET(0x14C307C0)

inline static constexpr unsigned int AEAOAGICDAC_DLDNNKHEBAB_TypeDefinitionIndex = 64580;

class AEAOAGICDAC_DLDNNKHEBAB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ConfigEntityJoystickOrder*>* FAHILMGDANP; // 0x10
	::System::Collections::Generic::Dictionary_2<::ConfigEntityJoystickOrder*, ::System::Int32>* JJHOOKOLMMP; // 0x18
	::System::Int32 MEKDAHOEIIG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAOAGICDAC_DLDNNKHEBAB__CTOR_OFFSET))(this);
	}
};
