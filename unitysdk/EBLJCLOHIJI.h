#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGGODHOFOND.h"

class JODKOJECIFO;
class NFAKMNHFDFN;

#define EBLJCLOHIJI_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14670CE0)
#define EBLJCLOHIJI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14670C50)
#define EBLJCLOHIJI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14670D70)
#define EBLJCLOHIJI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14670B00)
#define EBLJCLOHIJI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14670B80)
#define EBLJCLOHIJI__CTOR_OFFSET UNITYSDK_OFFSET(0x14670BF0)

inline static constexpr unsigned int EBLJCLOHIJI_TypeDefinitionIndex = 51773;

class EBLJCLOHIJI : public ::NGGODHOFOND
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x3; // 0x0
	::NFAKMNHFDFN* EEGJLNBJNBI; // 0x28
	::JODKOJECIFO* MDGNKOIMIDJ; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBLJCLOHIJI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLJCLOHIJI__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLJCLOHIJI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLJCLOHIJI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLJCLOHIJI_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLJCLOHIJI_KNGGFBIANFE_OFFSET))(this);
	}
};
