#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLABCPCOPNP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PNAKABDFAIN_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x1E79E810)
#define PNAKABDFAIN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E79E950)
#define PNAKABDFAIN_GMNGLBMNHAM_OFFSET UNITYSDK_OFFSET(0x1E79E6C0)
#define PNAKABDFAIN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E79E800)
#define PNAKABDFAIN_HGDBBDDEALM_OFFSET UNITYSDK_OFFSET(0x1E79EA50)
#define PNAKABDFAIN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E79EA40)
#define PNAKABDFAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E79E6B0)

inline static constexpr unsigned int PNAKABDFAIN_TypeDefinitionIndex = 14765;

class PNAKABDFAIN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PLABCPCOPNP PCKGGOHFLAO; // 0x18
	::System::Int32 NCGJELLBIPC; // 0x28
	::System::Int32 EIPKAMJFHBA; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MLNGEANLCAP; // 0x34

	::System::Void _ctor(::PLABCPCOPNP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLABCPCOPNP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PNAKABDFAIN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GMNGLBMNHAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKABDFAIN_GMNGLBMNHAM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PNAKABDFAIN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKABDFAIN_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKABDFAIN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKABDFAIN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 HGDBBDDEALM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAKABDFAIN_HGDBBDDEALM_OFFSET))(this);
	}
};
