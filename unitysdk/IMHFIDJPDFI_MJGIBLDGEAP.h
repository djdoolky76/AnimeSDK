#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KICBNLALOJL;

#define IMHFIDJPDFI_MJGIBLDGEAP_KINKINEJFOC_OFFSET UNITYSDK_OFFSET(0x1CB44F20)
#define IMHFIDJPDFI_MJGIBLDGEAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB44F10)

inline static constexpr unsigned int IMHFIDJPDFI_MJGIBLDGEAP_TypeDefinitionIndex = 59357;

class IMHFIDJPDFI_MJGIBLDGEAP : public ::System::Object
{
public:
	::System::Int32 CGOPNKBPIMM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_MJGIBLDGEAP__CTOR_OFFSET))(this);
	}

	::System::Boolean KINKINEJFOC(::KICBNLALOJL* ADGLJICAKEL)
	{
		return ((::System::Boolean(*)(::PVOID, ::KICBNLALOJL*))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_MJGIBLDGEAP_KINKINEJFOC_OFFSET))(this, ADGLJICAKEL);
	}
};
