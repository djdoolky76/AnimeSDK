#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define APBJOMFPFMB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x157A5990)
#define APBJOMFPFMB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x157A5A70)
#define APBJOMFPFMB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x157A5A20)
#define APBJOMFPFMB__CCTOR_OFFSET UNITYSDK_OFFSET(0x157A5910)
#define APBJOMFPFMB__CTOR_OFFSET UNITYSDK_OFFSET(0x157A5980)

inline static constexpr unsigned int APBJOMFPFMB_TypeDefinitionIndex = 49980;

class APBJOMFPFMB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x13A; // 0x0
	::System::Int32 BGMGFMPCBKB; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + APBJOMFPFMB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APBJOMFPFMB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APBJOMFPFMB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 NCEDDBHPLKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APBJOMFPFMB_PJPMNEMEHCJ_OFFSET))(this, NCEDDBHPLKJ);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APBJOMFPFMB_KNGGFBIANFE_OFFSET))(this);
	}
};
