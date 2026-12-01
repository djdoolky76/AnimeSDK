#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define LLBBPLAIDEA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1681E3B0)
#define LLBBPLAIDEA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1681E4C0)
#define LLBBPLAIDEA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1681E440)
#define LLBBPLAIDEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1681E330)
#define LLBBPLAIDEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1681E3A0)

inline static constexpr unsigned int LLBBPLAIDEA_TypeDefinitionIndex = 65269;

class LLBBPLAIDEA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x132; // 0x0
	::System::Boolean AALPACDDDND; // 0x20
	::System::Boolean NLEIGDCCEBC; // 0x21
	::System::Byte _padding0[0x2];
	::System::Int32 AAJBAGFDMOA; // 0x24
	::System::UInt32 AKMCDAEFDNE; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLBBPLAIDEA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBBPLAIDEA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBBPLAIDEA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 HJCGMCBJIIM, ::System::Boolean NLEIGDCCEBC, ::System::Boolean AALPACDDDND, ::System::Int32 AAJBAGFDMOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + LLBBPLAIDEA_PJPMNEMEHCJ_OFFSET))(this, HJCGMCBJIIM, NLEIGDCCEBC, AALPACDDDND, AAJBAGFDMOA);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBBPLAIDEA_KNGGFBIANFE_OFFSET))(this);
	}
};
