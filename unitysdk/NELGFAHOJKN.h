#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMIMNDONGOO.h"
#include "unitysdk/LAELAJOLJAC.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NELGFAHOJKN_IKHENILKCIG_OFFSET UNITYSDK_OFFSET(0x1E0C4430)
#define NELGFAHOJKN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E0C4440)
#define NELGFAHOJKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C4420)

inline static constexpr unsigned int NELGFAHOJKN_TypeDefinitionIndex = 13275;

class NELGFAHOJKN : public ::IMIMNDONGOO
{
public:
	::System::Void _ctor(::LAELAJOLJAC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LAELAJOLJAC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NELGFAHOJKN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 IKHENILKCIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NELGFAHOJKN_IKHENILKCIG_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NELGFAHOJKN_TOSTRING_OFFSET))(this);
	}
};
