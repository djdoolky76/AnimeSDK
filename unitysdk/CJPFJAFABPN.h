#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACIKHGAODOC;

#define CJPFJAFABPN_IHDBJLAOKFL_OFFSET UNITYSDK_OFFSET(0x15E8A4D0)
#define CJPFJAFABPN_LKBFFFGIDDC_OFFSET UNITYSDK_OFFSET(0x15E8A4F0)
#define CJPFJAFABPN_MNNIMEHDJKK_OFFSET UNITYSDK_OFFSET(0x15E8A4E0)
#define CJPFJAFABPN__CTOR_OFFSET UNITYSDK_OFFSET(0x15E8A480)

inline static constexpr unsigned int CJPFJAFABPN_TypeDefinitionIndex = 95552;

class CJPFJAFABPN : public ::System::Object
{
public:
	::ACIKHGAODOC* LJCBHDIOOEK; // 0x10
	::System::Int32 _GOFAJBMCLIF_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 KGMINEDFMCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJPFJAFABPN__CTOR_OFFSET))(this, KGMINEDFMCF);
	}

	::System::Boolean IHDBJLAOKFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPFJAFABPN_IHDBJLAOKFL_OFFSET))(this);
	}

	::System::Boolean MNNIMEHDJKK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPFJAFABPN_MNNIMEHDJKK_OFFSET))(this);
	}

	::System::Int32 LKBFFFGIDDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPFJAFABPN_LKBFFFGIDDC_OFFSET))(this);
	}
};
