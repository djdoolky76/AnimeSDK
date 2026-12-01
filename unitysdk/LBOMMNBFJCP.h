#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define LBOMMNBFJCP_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x180C0250)
#define LBOMMNBFJCP__CTOR_OFFSET UNITYSDK_OFFSET(0x180C04A0)

inline static constexpr unsigned int LBOMMNBFJCP_TypeDefinitionIndex = 41914;

class LBOMMNBFJCP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOMMNBFJCP__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + LBOMMNBFJCP_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
