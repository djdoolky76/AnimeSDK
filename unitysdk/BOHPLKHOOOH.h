#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADHMFAMOEID.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BOHPLKHOOOH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CF82E70)
#define BOHPLKHOOOH_FJNFJNHLLAK_OFFSET UNITYSDK_OFFSET(0x1CF82F60)
#define BOHPLKHOOOH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CF82E60)
#define BOHPLKHOOOH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CF82D40)
#define BOHPLKHOOOH_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x1CF82D50)
#define BOHPLKHOOOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF82D30)

inline static constexpr unsigned int BOHPLKHOOOH_TypeDefinitionIndex = 16169;

class BOHPLKHOOOH : public ::System::Object
{
public:
	::ADHMFAMOEID PCKGGOHFLAO; // 0x10
	::System::String* IHBJBKACGFJ; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 HNKFPJJNFCK; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::ADHMFAMOEID PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ADHMFAMOEID, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BOHPLKHOOOH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHPLKHOOOH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHPLKHOOOH_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BOHPLKHOOOH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHPLKHOOOH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FJNFJNHLLAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHPLKHOOOH_FJNFJNHLLAK_OFFSET))(this);
	}
};
