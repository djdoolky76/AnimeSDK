#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEMMHEDDLPJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PGNGMMCHBAP_DJDFJACBILE_OFFSET UNITYSDK_OFFSET(0x1DA31B80)
#define PGNGMMCHBAP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1DA31DD0)
#define PGNGMMCHBAP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1DA31B70)
#define PGNGMMCHBAP_HIIDNBFAHEH_OFFSET UNITYSDK_OFFSET(0x1DA31C90)
#define PGNGMMCHBAP_HJFFBEBFKAH_OFFSET UNITYSDK_OFFSET(0x1DA31920)
#define PGNGMMCHBAP_IBNKINDACJA_OFFSET UNITYSDK_OFFSET(0x1DA32020)
#define PGNGMMCHBAP_KJACHEENKCC_OFFSET UNITYSDK_OFFSET(0x1DA31EC0)
#define PGNGMMCHBAP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1DA32160)
#define PGNGMMCHBAP_MEGCDNKBMHA_OFFSET UNITYSDK_OFFSET(0x1DA31A30)
#define PGNGMMCHBAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA31910)

inline static constexpr unsigned int PGNGMMCHBAP_TypeDefinitionIndex = 13814;

class PGNGMMCHBAP : public ::System::Object
{
public:
	::System::String* AIPNONMGACO; // 0x10
	::JEMMHEDDLPJ PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* KNHOIANPOBD; // 0x30
	::System::Int32 DPKKOKEKEJD; // 0x38
	::System::Boolean LHPMIEPAKHJ; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 FMIIPFEOAGI; // 0x40
	::System::Boolean LFEPCDKDLFL; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte _padding1[0x2];
	::System::Int32 EHJPACPLMHK; // 0x48

	::System::Void _ctor(::JEMMHEDDLPJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEMMHEDDLPJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PGNGMMCHBAP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HJFFBEBFKAH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGMMCHBAP_HJFFBEBFKAH_OFFSET))(this);
	}

	::System::Int32 MEGCDNKBMHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGMMCHBAP_MEGCDNKBMHA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGNGMMCHBAP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* DJDFJACBILE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGMMCHBAP_DJDFJACBILE_OFFSET))(this);
	}

	::System::Int32 HIIDNBFAHEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGMMCHBAP_HIIDNBFAHEH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGMMCHBAP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean KJACHEENKCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGMMCHBAP_KJACHEENKCC_OFFSET))(this);
	}

	::System::Int32 IBNKINDACJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGMMCHBAP_IBNKINDACJA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGMMCHBAP_LHFANFEPJHL_OFFSET))(this);
	}
};
