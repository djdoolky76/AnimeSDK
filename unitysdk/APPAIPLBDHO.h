#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLGNBDKDLJH.h"
#include "unitysdk/JACBKIPCMMB.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define APPAIPLBDHO_CHKDFEEGBDB_OFFSET UNITYSDK_OFFSET(0x17AD1A40)
#define APPAIPLBDHO__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD1A30)

inline static constexpr unsigned int APPAIPLBDHO_TypeDefinitionIndex = 16302;

class APPAIPLBDHO : public ::FLGNBDKDLJH
{
public:
	::System::Void _ctor(::JACBKIPCMMB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JACBKIPCMMB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + APPAIPLBDHO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CHKDFEEGBDB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APPAIPLBDHO_CHKDFEEGBDB_OFFSET))(this);
	}
};
