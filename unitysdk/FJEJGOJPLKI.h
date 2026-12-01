#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define FJEJGOJPLKI_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1987B6D0)
#define FJEJGOJPLKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1987BA30)

inline static constexpr unsigned int FJEJGOJPLKI_TypeDefinitionIndex = 82476;

class FJEJGOJPLKI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJEJGOJPLKI__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + FJEJGOJPLKI_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
