#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ALNPKAGNPKG__CTOR_OFFSET UNITYSDK_OFFSET(0x199527A0)

inline static constexpr unsigned int ALNPKAGNPKG_TypeDefinitionIndex = 68856;

class ALNPKAGNPKG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP; // 0x10
	::System::Action* BKKACJGJAMH; // 0x18
	::System::Boolean KKHBKECAFGP; // 0x20
	::System::Boolean GIDNOPDALEC; // 0x21

	::System::Void _ctor(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP, ::System::Boolean KKHBKECAFGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALNPKAGNPKG__CTOR_OFFSET))(this, KBLFCDIGCEP, KKHBKECAFGP);
	}
};
