#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define KJMEKIJKPLH_MMEACGOPGMF_OFFSET UNITYSDK_OFFSET(0x19733990)
#define KJMEKIJKPLH__CTOR_OFFSET UNITYSDK_OFFSET(0x19733980)

inline static constexpr unsigned int KJMEKIJKPLH_TypeDefinitionIndex = 86859;

class KJMEKIJKPLH : public ::System::Object
{
public:
	::System::Int32 IPLOJFPDPOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJMEKIJKPLH__CTOR_OFFSET))(this);
	}

	::System::Void MMEACGOPGMF(::System::Boolean AIPBPLHMDJN, ::System::String* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + KJMEKIJKPLH_MMEACGOPGMF_OFFSET))(this, AIPBPLHMDJN, CEJDBPLDPBK);
	}
};
