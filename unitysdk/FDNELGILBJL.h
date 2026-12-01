#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define FDNELGILBJL_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x184D0690)
#define FDNELGILBJL__CTOR_OFFSET UNITYSDK_OFFSET(0x184D08E0)

inline static constexpr unsigned int FDNELGILBJL_TypeDefinitionIndex = 54200;

class FDNELGILBJL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDNELGILBJL__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + FDNELGILBJL_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
