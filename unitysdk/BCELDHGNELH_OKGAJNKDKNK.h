#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCELDHGNELH;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCELDHGNELH_OKGAJNKDKNK_EKDFCDMNCMO_OFFSET UNITYSDK_OFFSET(0x13732ED0)
#define BCELDHGNELH_OKGAJNKDKNK__CTOR_OFFSET UNITYSDK_OFFSET(0x13732EC0)

inline static constexpr unsigned int BCELDHGNELH_OKGAJNKDKNK_TypeDefinitionIndex = 45575;

class BCELDHGNELH_OKGAJNKDKNK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* NPEBDKCKMOI; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18
	::BCELDHGNELH* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH_OKGAJNKDKNK__CTOR_OFFSET))(this);
	}

	::System::Void EKDFCDMNCMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH_OKGAJNKDKNK_EKDFCDMNCMO_OFFSET))(this);
	}
};
