#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNEENOALBNG__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC91E0)

inline static constexpr unsigned int MNEENOALBNG_TypeDefinitionIndex = 47798;

class MNEENOALBNG : public ::System::Object
{
public:
	::System::Action* BKKACJGJAMH; // 0x10
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP; // 0x18
	::System::Boolean KKHBKECAFGP; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 MMLFALCNCLP; // 0x24

	::System::Void _ctor(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP, ::System::UInt32 KIIBMJHNODP, ::System::Boolean KKHBKECAFGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MNEENOALBNG__CTOR_OFFSET))(this, KBLFCDIGCEP, KIIBMJHNODP, KKHBKECAFGP);
	}
};
