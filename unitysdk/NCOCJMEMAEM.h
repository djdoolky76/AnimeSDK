#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENODPEMFPCC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NCOCJMEMAEM_CFDENCKENBK_OFFSET UNITYSDK_OFFSET(0x1D24E050)
#define NCOCJMEMAEM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D24DD40)
#define NCOCJMEMAEM_GCPNCIEGNPJ_OFFSET UNITYSDK_OFFSET(0x1D24DC20)
#define NCOCJMEMAEM_GDABAGACHEF_OFFSET UNITYSDK_OFFSET(0x1D24DE30)
#define NCOCJMEMAEM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D24E160)
#define NCOCJMEMAEM_LHACPDLBLED_OFFSET UNITYSDK_OFFSET(0x1D24DF40)
#define NCOCJMEMAEM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D24DD30)
#define NCOCJMEMAEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D24DC10)

inline static constexpr unsigned int NCOCJMEMAEM_TypeDefinitionIndex = 12903;

class NCOCJMEMAEM : public ::System::Object
{
public:
	::System::String* MKAFKLHELKF; // 0x10
	::ENODPEMFPCC PCKGGOHFLAO; // 0x18
	::System::String* JKOACHDGBOD; // 0x28
	::System::String* IKOONOFBFGP; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::String* HAMJNDFIBCJ; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A

	::System::Void _ctor(::ENODPEMFPCC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ENODPEMFPCC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NCOCJMEMAEM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* GCPNCIEGNPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCOCJMEMAEM_GCPNCIEGNPJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCOCJMEMAEM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCOCJMEMAEM_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* GDABAGACHEF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCOCJMEMAEM_GDABAGACHEF_OFFSET))(this);
	}

	::System::String* LHACPDLBLED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCOCJMEMAEM_LHACPDLBLED_OFFSET))(this);
	}

	::System::String* CFDENCKENBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCOCJMEMAEM_CFDENCKENBK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCOCJMEMAEM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
