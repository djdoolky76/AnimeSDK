#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMOLPJAMMEF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GIPDHJAMOKB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16354BB0)
#define GIPDHJAMOKB_DLIEDPBOIGG_OFFSET UNITYSDK_OFFSET(0x16354A70)
#define GIPDHJAMOKB_EJICFKPKPLP_OFFSET UNITYSDK_OFFSET(0x16354840)
#define GIPDHJAMOKB_FFHJCPANNCD_OFFSET UNITYSDK_OFFSET(0x16354720)
#define GIPDHJAMOKB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16354830)
#define GIPDHJAMOKB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16354A60)
#define GIPDHJAMOKB_NMOFELEMMIM_OFFSET UNITYSDK_OFFSET(0x16354950)
#define GIPDHJAMOKB__CTOR_OFFSET UNITYSDK_OFFSET(0x16354710)

inline static constexpr unsigned int GIPDHJAMOKB_TypeDefinitionIndex = 13022;

class GIPDHJAMOKB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* GNKNMHMHAII; // 0x18
	::FMOLPJAMMEF PCKGGOHFLAO; // 0x20
	::System::String* HAGHFGEEDHH; // 0x30
	::System::String* LJMEIHJKJJO; // 0x38
	::System::String* BBDADKLKCAH; // 0x40
	::System::String* HANLDPOPFMD; // 0x48
	::System::Int32 LEFBHNIOIDE; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x54
	::System::Byte FAENICJPIJI; // 0x55
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x56

	::System::Void _ctor(::FMOLPJAMMEF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FMOLPJAMMEF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GIPDHJAMOKB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* FFHJCPANNCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPDHJAMOKB_FFHJCPANNCD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GIPDHJAMOKB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EJICFKPKPLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPDHJAMOKB_EJICFKPKPLP_OFFSET))(this);
	}

	::System::String* NMOFELEMMIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPDHJAMOKB_NMOFELEMMIM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPDHJAMOKB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DLIEDPBOIGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPDHJAMOKB_DLIEDPBOIGG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPDHJAMOKB_DJOBENINBLG_OFFSET))(this);
	}
};
