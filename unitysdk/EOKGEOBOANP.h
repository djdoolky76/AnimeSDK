#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EOKGEOBOANP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19F4D1E0)
#define EOKGEOBOANP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19F4D2D0)
#define EOKGEOBOANP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19F4D270)
#define EOKGEOBOANP__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F4D160)
#define EOKGEOBOANP__CTOR_OFFSET UNITYSDK_OFFSET(0x19F4D1D0)

inline static constexpr unsigned int EOKGEOBOANP_TypeDefinitionIndex = 56085;

class EOKGEOBOANP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x127; // 0x0
	::System::UInt32 LJLHBGJCFCK; // 0x20
	::System::UInt32 NOICEIEJALE; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOKGEOBOANP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKGEOBOANP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKGEOBOANP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 CGCNECKLAHH, ::System::UInt32 JJEAPGJFNDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EOKGEOBOANP_PJPMNEMEHCJ_OFFSET))(this, CGCNECKLAHH, JJEAPGJFNDF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKGEOBOANP_KNGGFBIANFE_OFFSET))(this);
	}
};
