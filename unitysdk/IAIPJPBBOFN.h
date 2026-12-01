#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define IAIPJPBBOFN_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x15C157C0)
#define IAIPJPBBOFN__CTOR_OFFSET UNITYSDK_OFFSET(0x15C159B0)

inline static constexpr unsigned int IAIPJPBBOFN_TypeDefinitionIndex = 70349;

class IAIPJPBBOFN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAIPJPBBOFN__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + IAIPJPBBOFN_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
