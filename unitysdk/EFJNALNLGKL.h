#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define EFJNALNLGKL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x12F0D330)
#define EFJNALNLGKL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x12F0D2A0)
#define EFJNALNLGKL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x12F0D370)
#define EFJNALNLGKL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x12F0D1A0)
#define EFJNALNLGKL__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F0D220)
#define EFJNALNLGKL__CTOR_OFFSET UNITYSDK_OFFSET(0x12F0D290)

inline static constexpr unsigned int EFJNALNLGKL_TypeDefinitionIndex = 42315;

class EFJNALNLGKL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xB6; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFJNALNLGKL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJNALNLGKL__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJNALNLGKL_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJNALNLGKL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJNALNLGKL_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJNALNLGKL_KNGGFBIANFE_OFFSET))(this);
	}
};
