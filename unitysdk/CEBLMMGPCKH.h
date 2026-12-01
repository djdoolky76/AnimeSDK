#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/PLIDDEBFMLN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CEBLMMGPCKH_AIDOODBGFGF_OFFSET UNITYSDK_OFFSET(0x17973860)
#define CEBLMMGPCKH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17973760)
#define CEBLMMGPCKH_EIIJKDEPGEI_OFFSET UNITYSDK_OFFSET(0x17973650)
#define CEBLMMGPCKH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17973640)
#define CEBLMMGPCKH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17973850)
#define CEBLMMGPCKH_ODPGNIHMPIF_OFFSET UNITYSDK_OFFSET(0x179739B0)
#define CEBLMMGPCKH__CTOR_OFFSET UNITYSDK_OFFSET(0x17973630)

inline static constexpr unsigned int CEBLMMGPCKH_TypeDefinitionIndex = 11886;

class CEBLMMGPCKH : public ::System::Object
{
public:
	::PLIDDEBFMLN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* HKPGEPOHKNK; // 0x28
	::System::Int32 LDCMIPKMCPK; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::BOJAPGEJOHM MMEFJKHMMBK; // 0x38

	::System::Void _ctor(::PLIDDEBFMLN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLIDDEBFMLN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CEBLMMGPCKH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CEBLMMGPCKH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EIIJKDEPGEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBLMMGPCKH_EIIJKDEPGEI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBLMMGPCKH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBLMMGPCKH_LHFANFEPJHL_OFFSET))(this);
	}

	::BOJAPGEJOHM AIDOODBGFGF()
	{
		return ((::BOJAPGEJOHM(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBLMMGPCKH_AIDOODBGFGF_OFFSET))(this);
	}

	::System::Int32 ODPGNIHMPIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBLMMGPCKH_ODPGNIHMPIF_OFFSET))(this);
	}
};
