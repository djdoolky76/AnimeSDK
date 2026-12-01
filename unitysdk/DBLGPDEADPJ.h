#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAFMKHDJMON.h"

namespace System { class String; }

#define DBLGPDEADPJ_DFABEMMNCKB_OFFSET UNITYSDK_OFFSET(0x193411D0)
#define DBLGPDEADPJ_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x19341070)
#define DBLGPDEADPJ_EOFMEHECMDL_OFFSET UNITYSDK_OFFSET(0x19340770)
#define DBLGPDEADPJ_GEBKAGBCMAE_OFFSET UNITYSDK_OFFSET(0x19341330)
#define DBLGPDEADPJ_ICADOEMHFBM_OFFSET UNITYSDK_OFFSET(0x19340DC0)
#define DBLGPDEADPJ_OFGBFOPPCPO_OFFSET UNITYSDK_OFFSET(0x19340F20)
#define DBLGPDEADPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19340760)

inline static constexpr unsigned int DBLGPDEADPJ_TypeDefinitionIndex = 14682;

class DBLGPDEADPJ : public ::KAFMKHDJMON
{
public:
	::System::String* IMGHOPGFOLN; // 0x20
	::System::String* ALBIHCPDGBG; // 0x28
	::System::String* CGEKIBIBHPJ; // 0x30
	::System::Boolean HFGMGAODKLN; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte _padding0[0x2];
	::System::Int32 FMDPKLMOGLO; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLGPDEADPJ__CTOR_OFFSET))(this);
	}

	::System::Void EOFMEHECMDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLGPDEADPJ_EOFMEHECMDL_OFFSET))(this);
	}

	::System::String* DFABEMMNCKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLGPDEADPJ_DFABEMMNCKB_OFFSET))(this);
	}

	::System::String* ICADOEMHFBM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLGPDEADPJ_ICADOEMHFBM_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLGPDEADPJ_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 GEBKAGBCMAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLGPDEADPJ_GEBKAGBCMAE_OFFSET))(this);
	}

	::System::Boolean OFGBFOPPCPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLGPDEADPJ_OFGBFOPPCPO_OFFSET))(this);
	}
};
