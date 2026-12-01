#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define BEBMGENIDLL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13AB3E40)
#define BEBMGENIDLL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13AB3ED0)
#define BEBMGENIDLL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13AB3F60)
#define BEBMGENIDLL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13AB3DC0)
#define BEBMGENIDLL__CTOR_OFFSET UNITYSDK_OFFSET(0x13AB3E30)

inline static constexpr unsigned int BEBMGENIDLL_TypeDefinitionIndex = 76915;

class BEBMGENIDLL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x16; // 0x0
	::System::UInt32 GADBHLBPMPD; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEBMGENIDLL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBMGENIDLL__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBMGENIDLL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBMGENIDLL_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 GADBHLBPMPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BEBMGENIDLL_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, GADBHLBPMPD);
	}
};
