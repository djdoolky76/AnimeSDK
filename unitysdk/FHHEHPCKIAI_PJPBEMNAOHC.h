#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define FHHEHPCKIAI_PJPBEMNAOHC_GGMOPMCJCJB_OFFSET UNITYSDK_OFFSET(0x12D58D80)
#define FHHEHPCKIAI_PJPBEMNAOHC__CTOR_OFFSET UNITYSDK_OFFSET(0x12D58D70)

inline static constexpr unsigned int FHHEHPCKIAI_PJPBEMNAOHC_TypeDefinitionIndex = 95149;

class FHHEHPCKIAI_PJPBEMNAOHC : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* NBEDGNHLGNN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_PJPBEMNAOHC__CTOR_OFFSET))(this);
	}

	::System::Void GGMOPMCJCJB(::System::Boolean OJMILHBCEAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_PJPBEMNAOHC_GGMOPMCJCJB_OFFSET))(this, OJMILHBCEAN);
	}
};
