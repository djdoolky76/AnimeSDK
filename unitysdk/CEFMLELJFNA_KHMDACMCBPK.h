#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEFMLELJFNA;

#define CEFMLELJFNA_KHMDACMCBPK_JFJIOGJJDGJ_OFFSET UNITYSDK_OFFSET(0x18007230)
#define CEFMLELJFNA_KHMDACMCBPK__CTOR_OFFSET UNITYSDK_OFFSET(0x18007220)

inline static constexpr unsigned int CEFMLELJFNA_KHMDACMCBPK_TypeDefinitionIndex = 41166;

class CEFMLELJFNA_KHMDACMCBPK : public ::System::Object
{
public:
	::CEFMLELJFNA* FNBOEMNMCMG; // 0x10
	::System::Single HPILIAKKAAI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEFMLELJFNA_KHMDACMCBPK__CTOR_OFFSET))(this);
	}

	::System::Void JFJIOGJJDGJ(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CEFMLELJFNA_KHMDACMCBPK_JFJIOGJJDGJ_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}
};
