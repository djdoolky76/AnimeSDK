#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKELOBLFIMC.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define BOBDFLHPCOH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18355F30)
#define BOBDFLHPCOH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18355FC0)
#define BOBDFLHPCOH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18356050)
#define BOBDFLHPCOH__CCTOR_OFFSET UNITYSDK_OFFSET(0x18355EB0)
#define BOBDFLHPCOH__CTOR_OFFSET UNITYSDK_OFFSET(0x18355F20)

inline static constexpr unsigned int BOBDFLHPCOH_TypeDefinitionIndex = 94693;

class BOBDFLHPCOH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xBB; // 0x0
	::System::Int32 PPGHCGCBBCB; // 0x20
	::System::UInt32 HFIAHLBHGEB; // 0x24
	::AKELOBLFIMC PKJFKJPKLLP; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOBDFLHPCOH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBDFLHPCOH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBDFLHPCOH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBDFLHPCOH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::AKELOBLFIMC FMFNCMCILOL, ::System::Int32 BIOCAHKFBAA, ::System::UInt32 NAOOJMBJMCH)
	{
		return ((::System::Void(*)(::PVOID, ::AKELOBLFIMC, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + BOBDFLHPCOH_PJPMNEMEHCJ_OFFSET))(this, FMFNCMCILOL, BIOCAHKFBAA, NAOOJMBJMCH);
	}
};
