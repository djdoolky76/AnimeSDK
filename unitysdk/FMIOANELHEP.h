#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMIOANELHEP_LHBJFFECBPD.h"
#include "unitysdk/System/Object.h"

class JIMMPLNGKLD;

#define FMIOANELHEP_DHLBCGOMHBF_OFFSET UNITYSDK_OFFSET(0x13879BA0)
#define FMIOANELHEP_GDDKKJOFBAP_OFFSET UNITYSDK_OFFSET(0x13879AB0)
#define FMIOANELHEP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13879BF0)
#define FMIOANELHEP_MFDOCMEFKPE_OFFSET UNITYSDK_OFFSET(0x13879B00)
#define FMIOANELHEP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13879A50)
#define FMIOANELHEP_POADKBKDMFP_OFFSET UNITYSDK_OFFSET(0x13879B50)
#define FMIOANELHEP__CTOR_OFFSET UNITYSDK_OFFSET(0x13879AA0)

inline static constexpr unsigned int FMIOANELHEP_TypeDefinitionIndex = 94328;

class FMIOANELHEP : public ::System::Object
{
public:
	::JIMMPLNGKLD* EIDDPLJIAHD; // 0x10
	::FMIOANELHEP_LHBJFFECBPD BAOFJNDGGCL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMIOANELHEP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::JIMMPLNGKLD* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::JIMMPLNGKLD*))((::PBYTE)hIl2Cpp + FMIOANELHEP_PJOICDKBJKE_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean GDDKKJOFBAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMIOANELHEP_GDDKKJOFBAP_OFFSET))(this);
	}

	::System::Boolean MFDOCMEFKPE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMIOANELHEP_MFDOCMEFKPE_OFFSET))(this);
	}

	::System::Boolean POADKBKDMFP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMIOANELHEP_POADKBKDMFP_OFFSET))(this);
	}

	::System::Boolean DHLBCGOMHBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMIOANELHEP_DHLBCGOMHBF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::JIMMPLNGKLD* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::JIMMPLNGKLD*))((::PBYTE)hIl2Cpp + FMIOANELHEP_KBMCCJFGBFI_OFFSET))(this, JFOCNGJBBPF);
	}
};
