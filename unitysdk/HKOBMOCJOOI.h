#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;

#define HKOBMOCJOOI_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x15CA8480)
#define HKOBMOCJOOI__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA8740)

inline static constexpr unsigned int HKOBMOCJOOI_TypeDefinitionIndex = 77095;

class HKOBMOCJOOI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOBMOCJOOI__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::HOPAGHBLINB* BIEMAHMEEOM, ::HOPAGHBLINB* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::HOPAGHBLINB*, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + HKOBMOCJOOI_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
