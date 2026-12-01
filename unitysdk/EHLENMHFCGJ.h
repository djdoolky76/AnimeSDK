#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKLHACFMAII.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EHLENMHFCGJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18625090)
#define EHLENMHFCGJ_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x18624E10)
#define EHLENMHFCGJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18624DF0)
#define EHLENMHFCGJ_LHEGFNNAHAN_OFFSET UNITYSDK_OFFSET(0x18624B70)
#define EHLENMHFCGJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18624E00)
#define EHLENMHFCGJ_OKFOAPKPODK_OFFSET UNITYSDK_OFFSET(0x18624F50)
#define EHLENMHFCGJ_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x18624CB0)
#define EHLENMHFCGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18624B60)

inline static constexpr unsigned int EHLENMHFCGJ_TypeDefinitionIndex = 16093;

class EHLENMHFCGJ : public ::System::Object
{
public:
	::System::String* CABDNFPOAKN; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::GKLHACFMAII PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 LMKMJBAGCCH; // 0x34
	::System::Int32 KHEKFMFIJGO; // 0x38
	::System::Int32 MAACFHKKOGP; // 0x3C
	::System::Int32 LPLMOCPPINF; // 0x40

	::System::Void _ctor(::GKLHACFMAII PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GKLHACFMAII, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EHLENMHFCGJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LHEGFNNAHAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLENMHFCGJ_LHEGFNNAHAN_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLENMHFCGJ_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EHLENMHFCGJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLENMHFCGJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLENMHFCGJ_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Int32 OKFOAPKPODK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLENMHFCGJ_OKFOAPKPODK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLENMHFCGJ_DJOBENINBLG_OFFSET))(this);
	}
};
