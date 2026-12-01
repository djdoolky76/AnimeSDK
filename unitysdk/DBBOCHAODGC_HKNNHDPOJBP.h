#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBBOCHAODGC;
namespace System { class Action; }

#define DBBOCHAODGC_HKNNHDPOJBP_DBCKOHBLKOG_OFFSET UNITYSDK_OFFSET(0x1AE5A1A0)
#define DBBOCHAODGC_HKNNHDPOJBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5A190)

inline static constexpr unsigned int DBBOCHAODGC_HKNNHDPOJBP_TypeDefinitionIndex = 82046;

class DBBOCHAODGC_HKNNHDPOJBP : public ::System::Object
{
public:
	::System::Action* BKMGIHJJDON; // 0x10
	::DBBOCHAODGC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBOCHAODGC_HKNNHDPOJBP__CTOR_OFFSET))(this);
	}

	::System::Void DBCKOHBLKOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBOCHAODGC_HKNNHDPOJBP_DBCKOHBLKOG_OFFSET))(this);
	}
};
