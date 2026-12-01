#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEHEINEKKAB.h"

class LLCDNGJDBDO;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NFDFNIAICDI_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x10D76280)
#define NFDFNIAICDI__CTOR_OFFSET UNITYSDK_OFFSET(0x10D76070)

inline static constexpr unsigned int NFDFNIAICDI_TypeDefinitionIndex = 78960;

class NFDFNIAICDI : public ::CEHEINEKKAB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* FPINDOFBEPF; // 0x18
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP; // 0x20
	::System::Int32 KIIBMJHNODP; // 0x28

	::System::Void _ctor(::System::Int32 KIIBMJHNODP, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* KBLFCDIGCEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*))((::PBYTE)hIl2Cpp + NFDFNIAICDI__CTOR_OFFSET))(this, KIIBMJHNODP, KBLFCDIGCEP);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NFDFNIAICDI_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}
};
