#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

class CNMGONAFCOM;

#define CJCFGLCJNEL_HGKMOCMEKDN_OFFSET UNITYSDK_OFFSET(0x13953070)
#define CJCFGLCJNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x13953060)

inline static constexpr unsigned int CJCFGLCJNEL_TypeDefinitionIndex = 69166;

class CJCFGLCJNEL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCFGLCJNEL__CTOR_OFFSET))(this);
	}

	static ::Foundation::ViewObject::ViewObjectHandle HGKMOCMEKDN(::System::UInt32 CGCNECKLAHH, ::System::UInt32 JJEAPGJFNDF, ::CNMGONAFCOM* BLNAOKKBHHN, ::System::Boolean PPENLOGPKBA)
	{
		return ((::Foundation::ViewObject::ViewObjectHandle(*)(::System::UInt32, ::System::UInt32, ::CNMGONAFCOM*, ::System::Boolean))((::PBYTE)hIl2Cpp + CJCFGLCJNEL_HGKMOCMEKDN_OFFSET))(CGCNECKLAHH, JJEAPGJFNDF, BLNAOKKBHHN, PPENLOGPKBA);
	}
};
