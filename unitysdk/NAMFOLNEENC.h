#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/EvtDestructionSwitchType.h"

#define NAMFOLNEENC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14FCFB80)
#define NAMFOLNEENC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14FCFC70)
#define NAMFOLNEENC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14FCFC10)
#define NAMFOLNEENC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FCFB00)
#define NAMFOLNEENC__CTOR_OFFSET UNITYSDK_OFFSET(0x14FCFB70)

inline static constexpr unsigned int NAMFOLNEENC_TypeDefinitionIndex = 41808;

class NAMFOLNEENC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x4D; // 0x0
	::System::UInt32 KDOPDEOMNFP; // 0x20
	::System::Int32 BIOCAHKFBAA; // 0x24
	::MoleMole::EvtDestructionSwitchType CEPENBBIBEC; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAMFOLNEENC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMFOLNEENC__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMFOLNEENC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 JDJHONKJOHM, ::MoleMole::EvtDestructionSwitchType CEPENBBIBEC, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::EvtDestructionSwitchType, ::System::Int32))((::PBYTE)hIl2Cpp + NAMFOLNEENC_PJPMNEMEHCJ_OFFSET))(this, JDJHONKJOHM, CEPENBBIBEC, BIOCAHKFBAA);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMFOLNEENC_KNGGFBIANFE_OFFSET))(this);
	}
};
