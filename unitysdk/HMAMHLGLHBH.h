#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIAMALHIKAH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HMAMHLGLHBH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x169445A0)
#define HMAMHLGLHBH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x169447D0)
#define HMAMHLGLHBH_KBEJJGEGNKF_OFFSET UNITYSDK_OFFSET(0x16944460)
#define HMAMHLGLHBH_KEEIPHHALFP_OFFSET UNITYSDK_OFFSET(0x16944690)
#define HMAMHLGLHBH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x169447E0)
#define HMAMHLGLHBH_LHKCFLKAGMN_OFFSET UNITYSDK_OFFSET(0x16944320)
#define HMAMHLGLHBH__CTOR_OFFSET UNITYSDK_OFFSET(0x16944310)

inline static constexpr unsigned int HMAMHLGLHBH_TypeDefinitionIndex = 10087;

class HMAMHLGLHBH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JIAMALHIKAH PCKGGOHFLAO; // 0x18
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 BKLMDCJBKIH; // 0x2C
	::System::Int32 IDAJBMLONMB; // 0x30
	::System::Int32 KNCMIBFAHBJ; // 0x34

	::System::Void _ctor(::JIAMALHIKAH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JIAMALHIKAH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HMAMHLGLHBH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LHKCFLKAGMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAMHLGLHBH_LHKCFLKAGMN_OFFSET))(this);
	}

	::System::Int32 KBEJJGEGNKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAMHLGLHBH_KBEJJGEGNKF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAMHLGLHBH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KEEIPHHALFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAMHLGLHBH_KEEIPHHALFP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMAMHLGLHBH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAMHLGLHBH_LHFANFEPJHL_OFFSET))(this);
	}
};
