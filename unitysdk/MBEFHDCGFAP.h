#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEHEINEKKAB.h"

class LLCDNGJDBDO;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MBEFHDCGFAP_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1AFE76A0)
#define MBEFHDCGFAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFE75E0)

inline static constexpr unsigned int MBEFHDCGFAP_TypeDefinitionIndex = 69823;

class MBEFHDCGFAP : public ::CEHEINEKKAB
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*))((::PBYTE)hIl2Cpp + MBEFHDCGFAP__CTOR_OFFSET))(this, KBLFCDIGCEP);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MBEFHDCGFAP_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}
};
