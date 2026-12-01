#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IDFMBCDGMJC;

#define ONNMEHOOHJH_OHMKKHJKEHB_PLGGBMBILEH_OFFSET UNITYSDK_OFFSET(0x14D557E0)
#define ONNMEHOOHJH_OHMKKHJKEHB__CTOR_OFFSET UNITYSDK_OFFSET(0x14D557D0)

inline static constexpr unsigned int ONNMEHOOHJH_OHMKKHJKEHB_TypeDefinitionIndex = 58509;

class ONNMEHOOHJH_OHMKKHJKEHB : public ::System::Object
{
public:
	::System::Int32 NAOOJMBJMCH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_OHMKKHJKEHB__CTOR_OFFSET))(this);
	}

	::System::Boolean PLGGBMBILEH(::IDFMBCDGMJC* AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::IDFMBCDGMJC*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_OHMKKHJKEHB_PLGGBMBILEH_OFFSET))(this, AFIGEKDGGDN);
	}
};
