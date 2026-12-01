#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ALOGMLAHLIM_AAFJOFEMFPD_COMIAFJGHCO_OFFSET UNITYSDK_OFFSET(0x15B08090)
#define ALOGMLAHLIM_AAFJOFEMFPD_OOONMKJMLGI_OFFSET UNITYSDK_OFFSET(0x15B08080)
#define ALOGMLAHLIM_AAFJOFEMFPD__CTOR_OFFSET UNITYSDK_OFFSET(0x15B08070)

inline static constexpr unsigned int ALOGMLAHLIM_AAFJOFEMFPD_TypeDefinitionIndex = 67251;

class ALOGMLAHLIM_AAFJOFEMFPD : public ::System::Object
{
public:
	::System::String* GJAIDBBKNBF; // 0x10
	::System::Double HFHDJBBMPMH; // 0x18
	::System::Double HPEONKAKNOC; // 0x20
	::System::Single HBIKHLELLDA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_AAFJOFEMFPD__CTOR_OFFSET))(this);
	}

	::System::Void OOONMKJMLGI(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_AAFJOFEMFPD_OOONMKJMLGI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double COMIAFJGHCO()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOGMLAHLIM_AAFJOFEMFPD_COMIAFJGHCO_OFFSET))(this);
	}
};
