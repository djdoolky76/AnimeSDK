#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define OLCBFNFCGAO_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x14A16CA0)
#define OLCBFNFCGAO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A17050)

inline static constexpr unsigned int OLCBFNFCGAO_TypeDefinitionIndex = 45253;

class OLCBFNFCGAO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCBFNFCGAO__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + OLCBFNFCGAO_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
