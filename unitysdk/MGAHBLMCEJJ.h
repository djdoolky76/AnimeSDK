#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define MGAHBLMCEJJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1D36C470)
#define MGAHBLMCEJJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1D36C500)
#define MGAHBLMCEJJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1D36C590)
#define MGAHBLMCEJJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D36C3F0)
#define MGAHBLMCEJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D36C460)

inline static constexpr unsigned int MGAHBLMCEJJ_TypeDefinitionIndex = 78785;

class MGAHBLMCEJJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x126; // 0x0
	::System::UInt32 NOICEIEJALE; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGAHBLMCEJJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAHBLMCEJJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAHBLMCEJJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAHBLMCEJJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MGAHBLMCEJJ_PJPMNEMEHCJ_OFFSET))(this, CGCNECKLAHH);
	}
};
