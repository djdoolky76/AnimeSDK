#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADCADNEEHCI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JNBNPAEIBNO_CMCFLNIEKMP_OFFSET UNITYSDK_OFFSET(0x14965CD0)
#define JNBNPAEIBNO_DIFMMMJAPKG_OFFSET UNITYSDK_OFFSET(0x14965F20)
#define JNBNPAEIBNO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14965E30)
#define JNBNPAEIBNO_FABCIGPGIOM_OFFSET UNITYSDK_OFFSET(0x14965B90)
#define JNBNPAEIBNO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14965E10)
#define JNBNPAEIBNO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14965E20)
#define JNBNPAEIBNO_OMDENLJMMIP_OFFSET UNITYSDK_OFFSET(0x14965A50)
#define JNBNPAEIBNO__CTOR_OFFSET UNITYSDK_OFFSET(0x14965A40)

inline static constexpr unsigned int JNBNPAEIBNO_TypeDefinitionIndex = 9846;

class JNBNPAEIBNO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::ADCADNEEHCI PCKGGOHFLAO; // 0x18
	::System::Int32 BALCAPGCGGK; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 AOLADJCJJIF; // 0x30
	::System::Int32 CIKGKHBGIDK; // 0x34
	::System::Int32 HCPKFABPJPE; // 0x38

	::System::Void _ctor(::ADCADNEEHCI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ADCADNEEHCI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JNBNPAEIBNO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OMDENLJMMIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBNPAEIBNO_OMDENLJMMIP_OFFSET))(this);
	}

	::System::Int32 FABCIGPGIOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBNPAEIBNO_FABCIGPGIOM_OFFSET))(this);
	}

	::System::Int32 CMCFLNIEKMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBNPAEIBNO_CMCFLNIEKMP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JNBNPAEIBNO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBNPAEIBNO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBNPAEIBNO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DIFMMMJAPKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBNPAEIBNO_DIFMMMJAPKG_OFFSET))(this);
	}
};
