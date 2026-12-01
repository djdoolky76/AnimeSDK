#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KJDNJBAKMKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8504C0)

inline static constexpr unsigned int KJDNJBAKMKD_TypeDefinitionIndex = 45614;

class KJDNJBAKMKD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* EFJOKGGHAHE; // 0x10
	::LLCDNGJDBDO* NIGHIIMEFGO; // 0x18
	::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* NBCKKKNBFAC; // 0x20
	::System::Int32 FBFPFBLGFOM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJDNJBAKMKD__CTOR_OFFSET))(this);
	}
};
