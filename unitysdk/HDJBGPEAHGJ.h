#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNANODKEHDO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HDJBGPEAHGJ_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x17429080)
#define HDJBGPEAHGJ_BBLDHNEAGPL_OFFSET UNITYSDK_OFFSET(0x17428E40)
#define HDJBGPEAHGJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17428F80)
#define HDJBGPEAHGJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17428E30)
#define HDJBGPEAHGJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17429070)
#define HDJBGPEAHGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17428E20)

inline static constexpr unsigned int HDJBGPEAHGJ_TypeDefinitionIndex = 9664;

class HDJBGPEAHGJ : public ::System::Object
{
public:
	::LNANODKEHDO PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 NCGJELLBIPC; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 PKJBJGNGDDJ; // 0x30

	::System::Void _ctor(::LNANODKEHDO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LNANODKEHDO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HDJBGPEAHGJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HDJBGPEAHGJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BBLDHNEAGPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJBGPEAHGJ_BBLDHNEAGPL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJBGPEAHGJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJBGPEAHGJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJBGPEAHGJ_AFFDDFIPBMK_OFFSET))(this);
	}
};
