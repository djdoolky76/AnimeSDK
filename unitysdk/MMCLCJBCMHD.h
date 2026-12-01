#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLBGDACMAAP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MMCLCJBCMHD_AJKLDBFOBLN_OFFSET UNITYSDK_OFFSET(0x1D247860)
#define MMCLCJBCMHD_CJLMCPPPPHI_OFFSET UNITYSDK_OFFSET(0x1D247740)
#define MMCLCJBCMHD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D247970)
#define MMCLCJBCMHD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D247850)
#define MMCLCJBCMHD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D247730)
#define MMCLCJBCMHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D247720)

inline static constexpr unsigned int MMCLCJBCMHD_TypeDefinitionIndex = 12147;

class MMCLCJBCMHD : public ::System::Object
{
public:
	::System::String* JINCLNNGGJI; // 0x10
	::System::String* BDPCPJGNAKE; // 0x18
	::OLBGDACMAAP PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::OLBGDACMAAP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OLBGDACMAAP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MMCLCJBCMHD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCLCJBCMHD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* CJLMCPPPPHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCLCJBCMHD_CJLMCPPPPHI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MMCLCJBCMHD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* AJKLDBFOBLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCLCJBCMHD_AJKLDBFOBLN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCLCJBCMHD_DJOBENINBLG_OFFSET))(this);
	}
};
