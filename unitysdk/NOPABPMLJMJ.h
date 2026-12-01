#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define NOPABPMLJMJ_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1410C310)
#define NOPABPMLJMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1410C510)

inline static constexpr unsigned int NOPABPMLJMJ_TypeDefinitionIndex = 88428;

class NOPABPMLJMJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOPABPMLJMJ__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + NOPABPMLJMJ_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
