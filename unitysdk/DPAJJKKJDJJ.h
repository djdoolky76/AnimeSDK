#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHBFCFFHBHO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DPAJJKKJDJJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17987FB0)
#define DPAJJKKJDJJ_FFHJCPANNCD_OFFSET UNITYSDK_OFFSET(0x179880A0)
#define DPAJJKKJDJJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17988300)
#define DPAJJKKJDJJ_KNDFDOIODIG_OFFSET UNITYSDK_OFFSET(0x17987EA0)
#define DPAJJKKJDJJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x179881B0)
#define DPAJJKKJDJJ_NBANFBKMMJC_OFFSET UNITYSDK_OFFSET(0x17988310)
#define DPAJJKKJDJJ_OBMBBLHBLMA_OFFSET UNITYSDK_OFFSET(0x179881C0)
#define DPAJJKKJDJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17987E90)

inline static constexpr unsigned int DPAJJKKJDJJ_TypeDefinitionIndex = 16710;

class DPAJJKKJDJJ : public ::System::Object
{
public:
	::System::String* HANLDPOPFMD; // 0x10
	::System::String* HAGHFGEEDHH; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::HHBFCFFHBHO PCKGGOHFLAO; // 0x28
	::System::String* OLAKPFAFNMP; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 GEOJJALADEH; // 0x44
	::System::Int32 KCFMBOIBDLJ; // 0x48
	::System::Int32 JCPBNIIBHFO; // 0x4C

	::System::Void _ctor(::HHBFCFFHBHO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HHBFCFFHBHO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DPAJJKKJDJJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KNDFDOIODIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJKKJDJJ_KNDFDOIODIG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJKKJDJJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* FFHJCPANNCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJKKJDJJ_FFHJCPANNCD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJKKJDJJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OBMBBLHBLMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJKKJDJJ_OBMBBLHBLMA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DPAJJKKJDJJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NBANFBKMMJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJKKJDJJ_NBANFBKMMJC_OFFSET))(this);
	}
};
