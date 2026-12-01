#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAKDBFBPGPL.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BHNANOPLDAA_AJOGGJFOHOA_OFFSET UNITYSDK_OFFSET(0x217986F0)
#define BHNANOPLDAA_IIGEPAKOJKL_OFFSET UNITYSDK_OFFSET(0x21798340)
#define BHNANOPLDAA__CTOR_OFFSET UNITYSDK_OFFSET(0x217986E0)

inline static constexpr unsigned int BHNANOPLDAA_TypeDefinitionIndex = 100691;

class BHNANOPLDAA : public ::EAKDBFBPGPL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNANOPLDAA__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* IIGEPAKOJKL()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNANOPLDAA_IIGEPAKOJKL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* AJOGGJFOHOA()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNANOPLDAA_AJOGGJFOHOA_OFFSET))(this);
	}
};
