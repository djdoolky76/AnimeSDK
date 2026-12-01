#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define OMAINLABHFC_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1C5C6840)
#define OMAINLABHFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C6D10)

inline static constexpr unsigned int OMAINLABHFC_TypeDefinitionIndex = 83387;

class OMAINLABHFC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAINLABHFC__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + OMAINLABHFC_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
