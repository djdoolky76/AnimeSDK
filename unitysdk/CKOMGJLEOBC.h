#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKPDNEAIPNJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CKOMGJLEOBC_BOPNLKPMIHO_OFFSET UNITYSDK_OFFSET(0x174E3370)
#define CKOMGJLEOBC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174E3860)
#define CKOMGJLEOBC_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x174E3710)
#define CKOMGJLEOBC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174E3850)
#define CKOMGJLEOBC_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x174E35D0)
#define CKOMGJLEOBC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174E34B0)
#define CKOMGJLEOBC_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x174E34C0)
#define CKOMGJLEOBC__CTOR_OFFSET UNITYSDK_OFFSET(0x174E3360)

inline static constexpr unsigned int CKOMGJLEOBC_TypeDefinitionIndex = 13367;

class CKOMGJLEOBC : public ::System::Object
{
public:
	::System::String* IHBJBKACGFJ; // 0x10
	::PKPDNEAIPNJ PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 NDKDENKJJCP; // 0x30
	::System::Int32 AIPEJBNBIGP; // 0x34
	::System::Int32 OCILPNBPPGP; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::PKPDNEAIPNJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PKPDNEAIPNJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CKOMGJLEOBC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BOPNLKPMIHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOMGJLEOBC_BOPNLKPMIHO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOMGJLEOBC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOMGJLEOBC_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOMGJLEOBC_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOMGJLEOBC_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CKOMGJLEOBC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOMGJLEOBC_DJOBENINBLG_OFFSET))(this);
	}
};
