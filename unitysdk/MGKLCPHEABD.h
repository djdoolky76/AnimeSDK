#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MGKLCPHEABD_HLFDAFBGPMF_OFFSET UNITYSDK_OFFSET(0x159B85F0)
#define MGKLCPHEABD_JDADCFOPMAA_OFFSET UNITYSDK_OFFSET(0x159B85E0)
#define MGKLCPHEABD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x159B8650)
#define MGKLCPHEABD__CTOR_OFFSET UNITYSDK_OFFSET(0x159B85D0)

inline static constexpr unsigned int MGKLCPHEABD_TypeDefinitionIndex = 72297;

class MGKLCPHEABD : public ::System::Object
{
public:
	::System::Boolean JKBEMJNKMAP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 HHJCGAINANI; // 0x14
	::System::Int32 IELHLOGKACG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKLCPHEABD__CTOR_OFFSET))(this);
	}

	::System::Boolean JDADCFOPMAA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKLCPHEABD_JDADCFOPMAA_OFFSET))(this);
	}

	::System::Void HLFDAFBGPMF(::System::Int32 BLHDNGFAFHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGKLCPHEABD_HLFDAFBGPMF_OFFSET))(this, BLHDNGFAFHE);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 OEPKJEENNNP, ::System::Int32 CPEPAIMGIKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MGKLCPHEABD_KBMCCJFGBFI_OFFSET))(this, OEPKJEENNNP, CPEPAIMGIKF);
	}
};
