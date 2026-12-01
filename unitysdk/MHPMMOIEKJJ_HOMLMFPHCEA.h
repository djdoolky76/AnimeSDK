#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHEHEINMPND;
class MHPMMOIEKJJ;
namespace System { template <typename T> class Action_1; }

#define MHPMMOIEKJJ_HOMLMFPHCEA_FAJLDGAEPHO_OFFSET UNITYSDK_OFFSET(0x11D90010)
#define MHPMMOIEKJJ_HOMLMFPHCEA__CTOR_OFFSET UNITYSDK_OFFSET(0x11D90000)

inline static constexpr unsigned int MHPMMOIEKJJ_HOMLMFPHCEA_TypeDefinitionIndex = 77296;

class MHPMMOIEKJJ_HOMLMFPHCEA : public ::System::Object
{
public:
	::MHPMMOIEKJJ* FNBOEMNMCMG; // 0x10
	::System::Action_1<::LHEHEINMPND*>* KADPHBDJPPI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_HOMLMFPHCEA__CTOR_OFFSET))(this);
	}

	::System::Void FAJLDGAEPHO(::System::Boolean MDIDIAOPKEI, ::LHEHEINMPND* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::LHEHEINMPND*))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_HOMLMFPHCEA_FAJLDGAEPHO_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};
