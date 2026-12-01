#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define CMCGNAPPMGN_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x13246760)
#define CMCGNAPPMGN__CTOR_OFFSET UNITYSDK_OFFSET(0x13246950)

inline static constexpr unsigned int CMCGNAPPMGN_TypeDefinitionIndex = 47633;

class CMCGNAPPMGN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCGNAPPMGN__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + CMCGNAPPMGN_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
