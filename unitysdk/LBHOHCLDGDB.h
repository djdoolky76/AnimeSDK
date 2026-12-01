#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INDHLNFGJFM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LBHOHCLDGDB_DDICDCONGJM_OFFSET UNITYSDK_OFFSET(0x177218E0)
#define LBHOHCLDGDB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x177219F0)
#define LBHOHCLDGDB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17721670)
#define LBHOHCLDGDB_HIFBPEEFHII_OFFSET UNITYSDK_OFFSET(0x17721680)
#define LBHOHCLDGDB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17721790)
#define LBHOHCLDGDB_NJOECEMKOIM_OFFSET UNITYSDK_OFFSET(0x177217A0)
#define LBHOHCLDGDB_NNPMMHDFAFJ_OFFSET UNITYSDK_OFFSET(0x17721AE0)
#define LBHOHCLDGDB__CTOR_OFFSET UNITYSDK_OFFSET(0x17721660)

inline static constexpr unsigned int LBHOHCLDGDB_TypeDefinitionIndex = 12710;

class LBHOHCLDGDB : public ::System::Object
{
public:
	::System::String* JNLPCCJKNGL; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::INDHLNFGJFM PCKGGOHFLAO; // 0x20
	::System::String* OBENLJODEOI; // 0x30
	::System::Int32 BGOCPEDNDJG; // 0x38
	::System::Int32 ONHNAHIDFID; // 0x3C
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42

	::System::Void _ctor(::INDHLNFGJFM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::INDHLNFGJFM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LBHOHCLDGDB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LBHOHCLDGDB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HIFBPEEFHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHOHCLDGDB_HIFBPEEFHII_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHOHCLDGDB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NJOECEMKOIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHOHCLDGDB_NJOECEMKOIM_OFFSET))(this);
	}

	::System::String* DDICDCONGJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHOHCLDGDB_DDICDCONGJM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHOHCLDGDB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NNPMMHDFAFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHOHCLDGDB_NNPMMHDFAFJ_OFFSET))(this);
	}
};
