#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IDFMBCDGMJC;

#define ONNMEHOOHJH_OMAMGONDBMN_NINKMCGLFJB_OFFSET UNITYSDK_OFFSET(0x143F8720)
#define ONNMEHOOHJH_OMAMGONDBMN__CTOR_OFFSET UNITYSDK_OFFSET(0x143F6FD0)

inline static constexpr unsigned int ONNMEHOOHJH_OMAMGONDBMN_TypeDefinitionIndex = 58511;

class ONNMEHOOHJH_OMAMGONDBMN : public ::System::Object
{
public:
	::System::Int32 IENINLPGJFP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_OMAMGONDBMN__CTOR_OFFSET))(this);
	}

	::System::Boolean NINKMCGLFJB(::IDFMBCDGMJC* KMNMBHBFMAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::IDFMBCDGMJC*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_OMAMGONDBMN_NINKMCGLFJB_OFFSET))(this, KMNMBHBFMAD);
	}
};
