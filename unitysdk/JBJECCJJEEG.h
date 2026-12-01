#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define JBJECCJJEEG_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x14D84800)
#define JBJECCJJEEG__CTOR_OFFSET UNITYSDK_OFFSET(0x14D84F10)

inline static constexpr unsigned int JBJECCJJEEG_TypeDefinitionIndex = 52753;

class JBJECCJJEEG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJECCJJEEG__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + JBJECCJJEEG_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
