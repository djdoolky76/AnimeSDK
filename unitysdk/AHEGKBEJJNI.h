#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define AHEGKBEJJNI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x13A84D80)
#define AHEGKBEJJNI_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x13A84DC0)
#define AHEGKBEJJNI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13A84C60)
#define AHEGKBEJJNI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13A84CF0)
#define AHEGKBEJJNI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13A84AF0)
#define AHEGKBEJJNI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13A84B60)
#define AHEGKBEJJNI__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A84BE0)
#define AHEGKBEJJNI__CTOR_OFFSET UNITYSDK_OFFSET(0x13A84C50)

inline static constexpr unsigned int AHEGKBEJJNI_TypeDefinitionIndex = 80285;

class AHEGKBEJJNI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xC3; // 0x0
	::System::Boolean BHKNLJBKEEP; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHEGKBEJJNI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEGKBEJJNI__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEGKBEJJNI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEGKBEJJNI_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEGKBEJJNI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEGKBEJJNI_KNGGFBIANFE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEGKBEJJNI_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEGKBEJJNI_DDIGBPNLHBD_OFFSET))(this);
	}
};
