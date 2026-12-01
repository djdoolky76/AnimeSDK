#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIBOFFJMLID.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JLNMBPGGBDF_AHNOCNHHCME_OFFSET UNITYSDK_OFFSET(0x141EB4C0)
#define JLNMBPGGBDF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141EB610)
#define JLNMBPGGBDF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141EB600)
#define JLNMBPGGBDF_HHJNJMEBDPO_OFFSET UNITYSDK_OFFSET(0x141EB380)
#define JLNMBPGGBDF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141EB230)
#define JLNMBPGGBDF_MGAMFPOPOIF_OFFSET UNITYSDK_OFFSET(0x141EB240)
#define JLNMBPGGBDF_ODGGPDLPMAE_OFFSET UNITYSDK_OFFSET(0x141EB700)
#define JLNMBPGGBDF__CTOR_OFFSET UNITYSDK_OFFSET(0x141EB220)

inline static constexpr unsigned int JLNMBPGGBDF_TypeDefinitionIndex = 9336;

class JLNMBPGGBDF : public ::System::Object
{
public:
	::GIBOFFJMLID PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 DMLHGDAOEED; // 0x28
	::System::Int32 IPFCIAAOICD; // 0x2C
	::System::Byte NALJFKDIGOE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte IBBLKMJBGBE; // 0x33
	::System::Int32 PMDFNFMOHAJ; // 0x34
	::System::Int32 IOEIALLJNON; // 0x38

	::System::Void _ctor(::GIBOFFJMLID PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GIBOFFJMLID, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JLNMBPGGBDF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNMBPGGBDF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MGAMFPOPOIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNMBPGGBDF_MGAMFPOPOIF_OFFSET))(this);
	}

	::System::Int32 HHJNJMEBDPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNMBPGGBDF_HHJNJMEBDPO_OFFSET))(this);
	}

	::System::Int32 AHNOCNHHCME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNMBPGGBDF_AHNOCNHHCME_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JLNMBPGGBDF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNMBPGGBDF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ODGGPDLPMAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNMBPGGBDF_ODGGPDLPMAE_OFFSET))(this);
	}
};
