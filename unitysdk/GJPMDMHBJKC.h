#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define GJPMDMHBJKC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17C9EBF0)
#define GJPMDMHBJKC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17C9ED10)
#define GJPMDMHBJKC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17C9EC80)
#define GJPMDMHBJKC__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C9EB70)
#define GJPMDMHBJKC__CTOR_OFFSET UNITYSDK_OFFSET(0x17C9EBE0)

inline static constexpr unsigned int GJPMDMHBJKC_TypeDefinitionIndex = 81694;

class GJPMDMHBJKC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x17; // 0x0
	::System::Boolean LMIKPPPPKCH; // 0x20
	::System::Boolean FCPAMJPJFDG; // 0x21

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GJPMDMHBJKC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPMDMHBJKC__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPMDMHBJKC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Boolean LMIKPPPPKCH, ::System::Boolean FCPAMJPJFDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GJPMDMHBJKC_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, LMIKPPPPKCH, FCPAMJPJFDG);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPMDMHBJKC_KNGGFBIANFE_OFFSET))(this);
	}
};
