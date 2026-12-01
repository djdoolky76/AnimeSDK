#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEMFPGHNMEJ.h"

class EPFPCBPGLHO;
class FEJKPNCGPJF;
class KJNAIMHCLHP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JFFAPPEDIAB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x18EF5190)
#define JFFAPPEDIAB__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF4E90)

inline static constexpr unsigned int JFFAPPEDIAB_TypeDefinitionIndex = 92500;

class JFFAPPEDIAB : public ::HEMFPGHNMEJ
{
public:
	::System::Collections::Generic::List_1<::EPFPCBPGLHO*>* BOLGHIHDLIB; // 0x18
	::System::String* EONLNJLAPPB; // 0x20
	::System::Int32 ECKDFGJCOIJ; // 0x28
	::System::Boolean IHAINNLAGKD; // 0x2C
	::System::Boolean LGEKPPPGBHJ; // 0x2D
	::System::Boolean EPLDHEDEEEG; // 0x2E

	::System::Void _ctor(::KJNAIMHCLHP* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KJNAIMHCLHP*))((::PBYTE)hIl2Cpp + JFFAPPEDIAB__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void _ctor_1(::FEJKPNCGPJF* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::FEJKPNCGPJF*))((::PBYTE)hIl2Cpp + JFFAPPEDIAB__CTOR_1_OFFSET))(this, PHHDCIKMJBO);
	}
};
