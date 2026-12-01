#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define MECINFALBKL_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x15A64F50)
#define MECINFALBKL__CTOR_OFFSET UNITYSDK_OFFSET(0x15A65140)

inline static constexpr unsigned int MECINFALBKL_TypeDefinitionIndex = 50511;

class MECINFALBKL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECINFALBKL__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + MECINFALBKL_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
