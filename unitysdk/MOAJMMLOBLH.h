#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDANPDIEDMG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MOAJMMLOBLH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7AC710)
#define MOAJMMLOBLH_GEBKAGBCMAE_OFFSET UNITYSDK_OFFSET(0x1E7AC0E0)
#define MOAJMMLOBLH_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x1E7ABFA0)
#define MOAJMMLOBLH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7AC470)
#define MOAJMMLOBLH_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x1E7AC360)
#define MOAJMMLOBLH_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x1E7AC5C0)
#define MOAJMMLOBLH_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x1E7AC480)
#define MOAJMMLOBLH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7AC700)
#define MOAJMMLOBLH_LNDPDLHJPOI_OFFSET UNITYSDK_OFFSET(0x1E7AC220)
#define MOAJMMLOBLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7ABF90)

inline static constexpr unsigned int MOAJMMLOBLH_TypeDefinitionIndex = 13776;

class MOAJMMLOBLH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* LFPJCJEEGIO; // 0x18
	::CDANPDIEDMG PCKGGOHFLAO; // 0x20
	::System::Int32 FMDPKLMOGLO; // 0x30
	::System::Int32 BMILGDAFPLN; // 0x34
	::System::Int32 PDFILKCEFHI; // 0x38
	::System::Int32 AIPEJBNBIGP; // 0x3C
	::System::Int32 GEOJJALADEH; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46

	::System::Void _ctor(::CDANPDIEDMG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CDANPDIEDMG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOAJMMLOBLH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAJMMLOBLH_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Int32 GEBKAGBCMAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAJMMLOBLH_GEBKAGBCMAE_OFFSET))(this);
	}

	::System::Int32 LNDPDLHJPOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAJMMLOBLH_LNDPDLHJPOI_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAJMMLOBLH_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOAJMMLOBLH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAJMMLOBLH_LGCBEGFPMCL_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAJMMLOBLH_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAJMMLOBLH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAJMMLOBLH_DJOBENINBLG_OFFSET))(this);
	}
};
