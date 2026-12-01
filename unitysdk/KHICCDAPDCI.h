#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define KHICCDAPDCI_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x17F1C900)
#define KHICCDAPDCI__CTOR_OFFSET UNITYSDK_OFFSET(0x17F1CAF0)

inline static constexpr unsigned int KHICCDAPDCI_TypeDefinitionIndex = 54044;

class KHICCDAPDCI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHICCDAPDCI__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + KHICCDAPDCI_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
