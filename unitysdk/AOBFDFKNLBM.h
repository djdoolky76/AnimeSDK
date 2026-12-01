#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMPDLICKNDK.h"
#include "unitysdk/MKKOGHPHBBI.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AOBFDFKNLBM_CHKDFEEGBDB_OFFSET UNITYSDK_OFFSET(0x1CF79530)
#define AOBFDFKNLBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF79520)

inline static constexpr unsigned int AOBFDFKNLBM_TypeDefinitionIndex = 13320;

class AOBFDFKNLBM : public ::AMPDLICKNDK
{
public:
	::System::String* _CHPPFIJCCGN_k__BackingField; // 0x70

	::System::Void _ctor(::MKKOGHPHBBI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MKKOGHPHBBI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AOBFDFKNLBM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CHKDFEEGBDB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFDFKNLBM_CHKDFEEGBDB_OFFSET))(this);
	}
};
