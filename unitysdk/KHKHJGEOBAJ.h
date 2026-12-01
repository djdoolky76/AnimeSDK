#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define KHKHJGEOBAJ_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x17E78500)
#define KHKHJGEOBAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17E78A80)

inline static constexpr unsigned int KHKHJGEOBAJ_TypeDefinitionIndex = 42435;

class KHKHJGEOBAJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKHJGEOBAJ__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + KHKHJGEOBAJ_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
