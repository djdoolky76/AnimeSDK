#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGDEMCAOCGI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HMOKFIKKEPE_CDNIJIGIPDI_OFFSET UNITYSDK_OFFSET(0x14955230)
#define HMOKFIKKEPE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14955000)
#define HMOKFIKKEPE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14954ED0)
#define HMOKFIKKEPE_HKGMPNJOBCH_OFFSET UNITYSDK_OFFSET(0x14955340)
#define HMOKFIKKEPE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14954FF0)
#define HMOKFIKKEPE_LKMMDLCCMFL_OFFSET UNITYSDK_OFFSET(0x149550F0)
#define HMOKFIKKEPE_PLNAPOPFFAP_OFFSET UNITYSDK_OFFSET(0x14954EE0)
#define HMOKFIKKEPE__CTOR_OFFSET UNITYSDK_OFFSET(0x14954EC0)

inline static constexpr unsigned int HMOKFIKKEPE_TypeDefinitionIndex = 16618;

class HMOKFIKKEPE : public ::System::Object
{
public:
	::System::String* BDBBCFOELOA; // 0x10
	::System::String* GDNAMBGFOHC; // 0x18
	::BGDEMCAOCGI PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 EBDIMAKFEDC; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 LBEONAACFGG; // 0x40

	::System::Void _ctor(::BGDEMCAOCGI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BGDEMCAOCGI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HMOKFIKKEPE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMOKFIKKEPE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* PLNAPOPFFAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOKFIKKEPE_PLNAPOPFFAP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOKFIKKEPE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOKFIKKEPE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 LKMMDLCCMFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOKFIKKEPE_LKMMDLCCMFL_OFFSET))(this);
	}

	::System::String* CDNIJIGIPDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOKFIKKEPE_CDNIJIGIPDI_OFFSET))(this);
	}

	::System::Int32 HKGMPNJOBCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOKFIKKEPE_HKGMPNJOBCH_OFFSET))(this);
	}
};
