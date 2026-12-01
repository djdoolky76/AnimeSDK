#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define PKJOIDIAKOP_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1803FF40)
#define PKJOIDIAKOP__CTOR_OFFSET UNITYSDK_OFFSET(0x18040130)

inline static constexpr unsigned int PKJOIDIAKOP_TypeDefinitionIndex = 67025;

class PKJOIDIAKOP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJOIDIAKOP__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + PKJOIDIAKOP_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
