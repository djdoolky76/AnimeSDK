#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define NBKJCGKIDEK_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x12A054C0)
#define NBKJCGKIDEK__CTOR_OFFSET UNITYSDK_OFFSET(0x12A05710)

inline static constexpr unsigned int NBKJCGKIDEK_TypeDefinitionIndex = 51187;

class NBKJCGKIDEK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKJCGKIDEK__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + NBKJCGKIDEK_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
