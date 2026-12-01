#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKDGOIFHHIK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FJCNKNJOKMI_ABPAALDJKPF_OFFSET UNITYSDK_OFFSET(0x19045380)
#define FJCNKNJOKMI_BPHDPACENNE_OFFSET UNITYSDK_OFFSET(0x19045130)
#define FJCNKNJOKMI_CIDJGFOLADM_OFFSET UNITYSDK_OFFSET(0x19045270)
#define FJCNKNJOKMI_CPNICJBNPHF_OFFSET UNITYSDK_OFFSET(0x19044EE0)
#define FJCNKNJOKMI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19045030)
#define FJCNKNJOKMI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19045020)
#define FJCNKNJOKMI_LEPGMDOANFH_OFFSET UNITYSDK_OFFSET(0x19044DD0)
#define FJCNKNJOKMI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19045120)
#define FJCNKNJOKMI__CTOR_OFFSET UNITYSDK_OFFSET(0x19044DC0)

inline static constexpr unsigned int FJCNKNJOKMI_TypeDefinitionIndex = 11960;

class FJCNKNJOKMI : public ::System::Object
{
public:
	::System::String* HGMILCNBHFF; // 0x10
	::System::String* MLAJNNPPJEP; // 0x18
	::JKDGOIFHHIK PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 IJPDCFMEHDK; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 ILEGGKKIFMK; // 0x40
	::System::Int32 HKHNLCKHLJD; // 0x44

	::System::Void _ctor(::JKDGOIFHHIK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JKDGOIFHHIK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FJCNKNJOKMI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* LEPGMDOANFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCNKNJOKMI_LEPGMDOANFH_OFFSET))(this);
	}

	::System::Int32 CPNICJBNPHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCNKNJOKMI_CPNICJBNPHF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FJCNKNJOKMI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCNKNJOKMI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCNKNJOKMI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 BPHDPACENNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCNKNJOKMI_BPHDPACENNE_OFFSET))(this);
	}

	::System::String* CIDJGFOLADM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCNKNJOKMI_CIDJGFOLADM_OFFSET))(this);
	}

	::System::Int32 ABPAALDJKPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCNKNJOKMI_ABPAALDJKPF_OFFSET))(this);
	}
};
