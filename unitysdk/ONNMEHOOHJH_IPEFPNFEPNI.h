#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IDFMBCDGMJC;

#define ONNMEHOOHJH_IPEFPNFEPNI_CGIMMGBDHFO_OFFSET UNITYSDK_OFFSET(0x195862C0)
#define ONNMEHOOHJH_IPEFPNFEPNI__CTOR_OFFSET UNITYSDK_OFFSET(0x195862B0)

inline static constexpr unsigned int ONNMEHOOHJH_IPEFPNFEPNI_TypeDefinitionIndex = 58504;

class ONNMEHOOHJH_IPEFPNFEPNI : public ::System::Object
{
public:
	::System::Int32 IENINLPGJFP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_IPEFPNFEPNI__CTOR_OFFSET))(this);
	}

	::System::Boolean CGIMMGBDHFO(::IDFMBCDGMJC* KMNMBHBFMAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::IDFMBCDGMJC*))((::PBYTE)hIl2Cpp + ONNMEHOOHJH_IPEFPNFEPNI_CGIMMGBDHFO_OFFSET))(this, KMNMBHBFMAD);
	}
};
