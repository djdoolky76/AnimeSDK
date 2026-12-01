#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define IJNFGANFNAL_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x18A3EDB0)
#define IJNFGANFNAL__CTOR_OFFSET UNITYSDK_OFFSET(0x18A3EFA0)

inline static constexpr unsigned int IJNFGANFNAL_TypeDefinitionIndex = 77631;

class IJNFGANFNAL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJNFGANFNAL__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::KGDNMHCGGNF* BIEMAHMEEOM, ::KGDNMHCGGNF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + IJNFGANFNAL_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
