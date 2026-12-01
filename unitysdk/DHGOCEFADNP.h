#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DHGOCEFADNP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x142FFB50)
#define DHGOCEFADNP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x142FFBE0)
#define DHGOCEFADNP__CCTOR_OFFSET UNITYSDK_OFFSET(0x142FFAD0)
#define DHGOCEFADNP__CTOR_OFFSET UNITYSDK_OFFSET(0x142FFB40)

inline static constexpr unsigned int DHGOCEFADNP_TypeDefinitionIndex = 94835;

class DHGOCEFADNP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x104; // 0x0
	::System::Int32 PFAJIJLOCEI; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHGOCEFADNP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGOCEFADNP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGOCEFADNP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGOCEFADNP_KNGGFBIANFE_OFFSET))(this);
	}
};
