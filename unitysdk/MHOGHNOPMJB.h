#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHLKFCBCHBD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MHOGHNOPMJB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB834B0)
#define MHOGHNOPMJB_ELKHJLPGEJF_OFFSET UNITYSDK_OFFSET(0x1BB833A0)
#define MHOGHNOPMJB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB835A0)
#define MHOGHNOPMJB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB835B0)
#define MHOGHNOPMJB_NLGCAIGECOM_OFFSET UNITYSDK_OFFSET(0x1BB83290)
#define MHOGHNOPMJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB83280)

inline static constexpr unsigned int MHOGHNOPMJB_TypeDefinitionIndex = 17753;

class MHOGHNOPMJB : public ::System::Object
{
public:
	::KHLKFCBCHBD PCKGGOHFLAO; // 0x10
	::System::String* JILJLCOLJDF; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* AGJKLALHJIO; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::KHLKFCBCHBD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KHLKFCBCHBD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MHOGHNOPMJB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* NLGCAIGECOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOGHNOPMJB_NLGCAIGECOM_OFFSET))(this);
	}

	::System::String* ELKHJLPGEJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOGHNOPMJB_ELKHJLPGEJF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOGHNOPMJB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHOGHNOPMJB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOGHNOPMJB_LHFANFEPJHL_OFFSET))(this);
	}
};
