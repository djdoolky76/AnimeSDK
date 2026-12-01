#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define ACHAFLOCIOG_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1E916F90)
#define ACHAFLOCIOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E917180)

inline static constexpr unsigned int ACHAFLOCIOG_TypeDefinitionIndex = 72642;

class ACHAFLOCIOG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHAFLOCIOG__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + ACHAFLOCIOG_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
