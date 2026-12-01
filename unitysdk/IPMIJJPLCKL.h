#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define IPMIJJPLCKL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x167038F0)
#define IPMIJJPLCKL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16703980)
#define IPMIJJPLCKL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16703A10)
#define IPMIJJPLCKL__CCTOR_OFFSET UNITYSDK_OFFSET(0x16703870)
#define IPMIJJPLCKL__CTOR_OFFSET UNITYSDK_OFFSET(0x167038E0)

inline static constexpr unsigned int IPMIJJPLCKL_TypeDefinitionIndex = 80072;

class IPMIJJPLCKL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x91; // 0x0
	::System::Boolean KKKBJEELFOP; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPMIJJPLCKL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMIJJPLCKL__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMIJJPLCKL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMIJJPLCKL_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean DNAJPNGGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IPMIJJPLCKL_PJPMNEMEHCJ_OFFSET))(this, DNAJPNGGKGF);
	}
};
