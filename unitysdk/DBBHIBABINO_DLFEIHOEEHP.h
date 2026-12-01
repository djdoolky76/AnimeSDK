#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HPPOBDOKEFN;

#define DBBHIBABINO_DLFEIHOEEHP_OJCAJHNPOIP_OFFSET UNITYSDK_OFFSET(0x1325AA90)
#define DBBHIBABINO_DLFEIHOEEHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1325AA80)

inline static constexpr unsigned int DBBHIBABINO_DLFEIHOEEHP_TypeDefinitionIndex = 42408;

class DBBHIBABINO_DLFEIHOEEHP : public ::System::Object
{
public:
	::System::Int32 HMDMKNOBEFN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHIBABINO_DLFEIHOEEHP__CTOR_OFFSET))(this);
	}

	::System::Boolean OJCAJHNPOIP(::HPPOBDOKEFN* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::HPPOBDOKEFN*))((::PBYTE)hIl2Cpp + DBBHIBABINO_DLFEIHOEEHP_OJCAJHNPOIP_OFFSET))(this, CLNKAKKJGIA);
	}
};
