#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define LIDEIOOECJP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x183D2D20)
#define LIDEIOOECJP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x183D2DB0)
#define LIDEIOOECJP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x183D2E40)
#define LIDEIOOECJP__CCTOR_OFFSET UNITYSDK_OFFSET(0x183D2CA0)
#define LIDEIOOECJP__CTOR_OFFSET UNITYSDK_OFFSET(0x183D2D10)

inline static constexpr unsigned int LIDEIOOECJP_TypeDefinitionIndex = 40293;

class LIDEIOOECJP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x120; // 0x0
	::System::UInt32 IADGPBCJLIA; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIDEIOOECJP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDEIOOECJP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDEIOOECJP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDEIOOECJP_KNGGFBIANFE_OFFSET))(this);
	}

	::LIDEIOOECJP* PJPMNEMEHCJ(::System::UInt32 IADGPBCJLIA)
	{
		return ((::LIDEIOOECJP*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LIDEIOOECJP_PJPMNEMEHCJ_OFFSET))(this, IADGPBCJLIA);
	}
};
