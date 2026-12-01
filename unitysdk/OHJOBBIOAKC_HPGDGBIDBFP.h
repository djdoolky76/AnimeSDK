#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IKFCPPKINNC;
namespace System { class String; }

#define OHJOBBIOAKC_HPGDGBIDBFP_CGBMEBMDAIH_OFFSET UNITYSDK_OFFSET(0x18A887A0)
#define OHJOBBIOAKC_HPGDGBIDBFP__CTOR_OFFSET UNITYSDK_OFFSET(0x18A88790)

inline static constexpr unsigned int OHJOBBIOAKC_HPGDGBIDBFP_TypeDefinitionIndex = 96834;

class OHJOBBIOAKC_HPGDGBIDBFP : public ::System::Object
{
public:
	::IKFCPPKINNC* EFCKJKHBNJM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJOBBIOAKC_HPGDGBIDBFP__CTOR_OFFSET))(this);
	}

	::System::String* CGBMEBMDAIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJOBBIOAKC_HPGDGBIDBFP_CGBMEBMDAIH_OFFSET))(this);
	}
};
