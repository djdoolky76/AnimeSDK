#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LJAIMPKMOCL;
namespace System { class Action; }

#define LJAIMPKMOCL_HIKKDLMJEKB_DHNDPMGBAIJ_OFFSET UNITYSDK_OFFSET(0x1AFC86C0)
#define LJAIMPKMOCL_HIKKDLMJEKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC86B0)

inline static constexpr unsigned int LJAIMPKMOCL_HIKKDLMJEKB_TypeDefinitionIndex = 45401;

class LJAIMPKMOCL_HIKKDLMJEKB : public ::System::Object
{
public:
	::LJAIMPKMOCL* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_HIKKDLMJEKB__CTOR_OFFSET))(this);
	}

	::System::Void DHNDPMGBAIJ(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_HIKKDLMJEKB_DHNDPMGBAIJ_OFFSET))(this, FNBDDGINFIM);
	}
};
