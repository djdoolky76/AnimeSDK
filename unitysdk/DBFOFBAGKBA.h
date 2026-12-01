#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define DBFOFBAGKBA_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1AE5A7E0)
#define DBFOFBAGKBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5A9E0)

inline static constexpr unsigned int DBFOFBAGKBA_TypeDefinitionIndex = 65058;

class DBFOFBAGKBA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBFOFBAGKBA__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + DBFOFBAGKBA_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
