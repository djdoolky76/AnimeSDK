#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define KAOIOLKGOIB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19EF1D10)
#define KAOIOLKGOIB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19EF1DA0)
#define KAOIOLKGOIB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19EF1E30)
#define KAOIOLKGOIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EF1C90)
#define KAOIOLKGOIB__CTOR_OFFSET UNITYSDK_OFFSET(0x19EF1D00)

inline static constexpr unsigned int KAOIOLKGOIB_TypeDefinitionIndex = 91413;

class KAOIOLKGOIB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x77; // 0x0
	::System::Int32 IPHKMCMEBGA; // 0x20
	::System::Int32 KFIEEOAGFOJ; // 0x24
	::System::UInt64 CJDHHKACOIJ; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAOIOLKGOIB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOIOLKGOIB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOIOLKGOIB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOIOLKGOIB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt64 CJDHHKACOIJ, ::System::Int32 KFIEEOAGFOJ, ::System::Int32 IPHKMCMEBGA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KAOIOLKGOIB_PJPMNEMEHCJ_OFFSET))(this, CJDHHKACOIJ, KFIEEOAGFOJ, IPHKMCMEBGA);
	}
};
