#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define KKCHPCLGEDD_GMGLJPLNKOJ_DFNFKDIPCMJ_OFFSET UNITYSDK_OFFSET(0x17E7BF90)
#define KKCHPCLGEDD_GMGLJPLNKOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17E7BF80)

inline static constexpr unsigned int KKCHPCLGEDD_GMGLJPLNKOJ_TypeDefinitionIndex = 64658;

class KKCHPCLGEDD_GMGLJPLNKOJ : public ::System::Object
{
public:
	::System::String* GDNBCIDDGGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_GMGLJPLNKOJ__CTOR_OFFSET))(this);
	}

	::System::Void DFNFKDIPCMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_GMGLJPLNKOJ_DFNFKDIPCMJ_OFFSET))(this);
	}
};
