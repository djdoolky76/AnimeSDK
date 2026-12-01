#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNPHMFAHHH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OADONKEADFF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D25A940)
#define OADONKEADFF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D25AA30)
#define OADONKEADFF_IFPMCOCDDFB_OFFSET UNITYSDK_OFFSET(0x1D25AA40)
#define OADONKEADFF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D25A930)
#define OADONKEADFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D25A920)

inline static constexpr unsigned int OADONKEADFF_TypeDefinitionIndex = 12607;

class OADONKEADFF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* PDDLOOCJOMH; // 0x18
	::DPNPHMFAHHH PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::DPNPHMFAHHH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DPNPHMFAHHH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OADONKEADFF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OADONKEADFF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OADONKEADFF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OADONKEADFF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* IFPMCOCDDFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OADONKEADFF_IFPMCOCDDFB_OFFSET))(this);
	}
};
