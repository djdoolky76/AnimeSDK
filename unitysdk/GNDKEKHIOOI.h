#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILEIINAMOMA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GNDKEKHIOOI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DF9820)
#define GNDKEKHIOOI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DF9910)
#define GNDKEKHIOOI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DF9700)
#define GNDKEKHIOOI_OPHEFDHGNBK_OFFSET UNITYSDK_OFFSET(0x16DF9710)
#define GNDKEKHIOOI__CTOR_OFFSET UNITYSDK_OFFSET(0x16DF96F0)

inline static constexpr unsigned int GNDKEKHIOOI_TypeDefinitionIndex = 15332;

class GNDKEKHIOOI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::ILEIINAMOMA PCKGGOHFLAO; // 0x18
	::System::String* NIECPLOBNBI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::ILEIINAMOMA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ILEIINAMOMA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GNDKEKHIOOI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDKEKHIOOI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* OPHEFDHGNBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDKEKHIOOI_OPHEFDHGNBK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDKEKHIOOI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNDKEKHIOOI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
