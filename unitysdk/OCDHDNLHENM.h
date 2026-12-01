#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNMFANMNLAI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OCDHDNLHENM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E78F2C0)
#define OCDHDNLHENM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E78F060)
#define OCDHDNLHENM_HIAKCDLLLJM_OFFSET UNITYSDK_OFFSET(0x1E78F070)
#define OCDHDNLHENM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E78EF40)
#define OCDHDNLHENM_LMJEDNAOHKJ_OFFSET UNITYSDK_OFFSET(0x1E78F180)
#define OCDHDNLHENM_PJAMDJIHEKN_OFFSET UNITYSDK_OFFSET(0x1E78EF50)
#define OCDHDNLHENM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E78EF30)

inline static constexpr unsigned int OCDHDNLHENM_TypeDefinitionIndex = 9597;

class OCDHDNLHENM : public ::System::Object
{
public:
	::System::String* AJJPMINMGPP; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* PCKPPDDLAPB; // 0x20
	::NNMFANMNLAI PCKGGOHFLAO; // 0x28
	::System::Int32 NGKGIDDALDN; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E

	::System::Void _ctor(::NNMFANMNLAI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NNMFANMNLAI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OCDHDNLHENM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDHDNLHENM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PJAMDJIHEKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDHDNLHENM_PJAMDJIHEKN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OCDHDNLHENM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HIAKCDLLLJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDHDNLHENM_HIAKCDLLLJM_OFFSET))(this);
	}

	::System::Int32 LMJEDNAOHKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDHDNLHENM_LMJEDNAOHKJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDHDNLHENM_DJOBENINBLG_OFFSET))(this);
	}
};
