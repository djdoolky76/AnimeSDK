#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLGPJJFNMKG;
class MLIFNKDOGEM_NNCFFNFEHBJ;

#define MLIFNKDOGEM_IFMCEFPHBPP_EKLIFNAMLBP_OFFSET UNITYSDK_OFFSET(0x12775A90)
#define MLIFNKDOGEM_IFMCEFPHBPP__CTOR_OFFSET UNITYSDK_OFFSET(0x12775A80)

inline static constexpr unsigned int MLIFNKDOGEM_IFMCEFPHBPP_TypeDefinitionIndex = 81456;

class MLIFNKDOGEM_IFMCEFPHBPP : public ::System::Object
{
public:
	::MLIFNKDOGEM_NNCFFNFEHBJ* JOKIHLJDNPP; // 0x10
	::System::UInt32 GIJMABGFIOH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIFNKDOGEM_IFMCEFPHBPP__CTOR_OFFSET))(this);
	}

	::System::Void EKLIFNAMLBP(::BLGPJJFNMKG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BLGPJJFNMKG*))((::PBYTE)hIl2Cpp + MLIFNKDOGEM_IFMCEFPHBPP_EKLIFNAMLBP_OFFSET))(this, KGJJFADDCOI);
	}
};
