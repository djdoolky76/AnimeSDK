#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLANIIENNIH.h"
#include "unitysdk/EMHCJPMKIBF.h"
#include "unitysdk/IAANLCNPCFI.h"
#include "unitysdk/ILACGBAFKKO.h"
#include "unitysdk/OAABJBPHHHF.h"
#include "unitysdk/System/ValueType.h"

class BAKDMEANJNJ;
namespace System { class String; }

#define CNHPGPANMBF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x81B6B0)
#define CNHPGPANMBF_BAHACDPIPPG_OFFSET UNITYSDK_OFFSET(0x81B650)
#define CNHPGPANMBF_CNDIFELLFMM_OFFSET UNITYSDK_OFFSET(0x81B740)
#define CNHPGPANMBF_EAMPIOHKMJE_OFFSET UNITYSDK_OFFSET(0x81B6A0)
#define CNHPGPANMBF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81B640)

inline static constexpr unsigned int CNHPGPANMBF_TypeDefinitionIndex = 73109;

struct alignas(8) CNHPGPANMBF
{
	::DLANIIENNIH CCNILPPGFDI; // 0x10
	::System::Byte _padding0[0x4];
	::BAKDMEANJNJ* KOOLEHMAMJI; // 0x18
	::ILACGBAFKKO DFODBPJCNLA; // 0x20
	::OAABJBPHHHF BKGPCFNFLJE; // 0x24
	::IAANLCNPCFI HNLPFPLAHIB; // 0x28
	::EMHCJPMKIBF MGJOOPGOFHA; // 0x2C
	::ILACGBAFKKO IBLDBIIJFDM; // 0x34

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHPGPANMBF_TOSTRING_OFFSET))(this);
	}

	::ILACGBAFKKO BAHACDPIPPG()
	{
		return ((::ILACGBAFKKO(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHPGPANMBF_BAHACDPIPPG_OFFSET))(this);
	}

	::System::Boolean EAMPIOHKMJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHPGPANMBF_EAMPIOHKMJE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHPGPANMBF_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean CNDIFELLFMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHPGPANMBF_CNDIFELLFMM_OFFSET))(this);
	}
};
