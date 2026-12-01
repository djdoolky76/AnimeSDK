#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
namespace System { class Action; }

#define NLIHOEHICEJ_ABABPLEGNKO_MKCGABMHOAM_OFFSET UNITYSDK_OFFSET(0x1201F700)
#define NLIHOEHICEJ_ABABPLEGNKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1201F6F0)

inline static constexpr unsigned int NLIHOEHICEJ_ABABPLEGNKO_TypeDefinitionIndex = 39370;

class NLIHOEHICEJ_ABABPLEGNKO : public ::System::Object
{
public:
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_ABABPLEGNKO__CTOR_OFFSET))(this);
	}

	::System::Void MKCGABMHOAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_ABABPLEGNKO_MKCGABMHOAM_OFFSET))(this);
	}
};
