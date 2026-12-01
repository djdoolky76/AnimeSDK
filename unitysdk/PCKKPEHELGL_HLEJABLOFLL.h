#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PCKKPEHELGL;
namespace UnityEngine { class GameObject; }

#define PCKKPEHELGL_HLEJABLOFLL_CENHAMDHHLI_OFFSET UNITYSDK_OFFSET(0x1C5E9DC0)
#define PCKKPEHELGL_HLEJABLOFLL_EJHLCFPLJNK_OFFSET UNITYSDK_OFFSET(0x1C5E98B0)
#define PCKKPEHELGL_HLEJABLOFLL_FCODJENBKKO_OFFSET UNITYSDK_OFFSET(0x1C5E9510)
#define PCKKPEHELGL_HLEJABLOFLL_ILBDENJCCMK_OFFSET UNITYSDK_OFFSET(0x1C5E94E0)
#define PCKKPEHELGL_HLEJABLOFLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E94D0)

inline static constexpr unsigned int PCKKPEHELGL_HLEJABLOFLL_TypeDefinitionIndex = 78723;

class PCKKPEHELGL_HLEJABLOFLL : public ::System::Object
{
public:
	::PCKKPEHELGL* FNBOEMNMCMG; // 0x10
	::UnityEngine::GameObject* NFJIJNFPILN; // 0x18
	::System::Boolean KENBDHDMNHH; // 0x20
	::System::Boolean OLFBLKHDGAF; // 0x21
	::System::Boolean NIDBNGNODPP; // 0x22

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKKPEHELGL_HLEJABLOFLL__CTOR_OFFSET))(this);
	}

	::System::Void ILBDENJCCMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKKPEHELGL_HLEJABLOFLL_ILBDENJCCMK_OFFSET))(this);
	}

	::System::Int32 EJHLCFPLJNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKKPEHELGL_HLEJABLOFLL_EJHLCFPLJNK_OFFSET))(this);
	}

	::System::Void CENHAMDHHLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKKPEHELGL_HLEJABLOFLL_CENHAMDHHLI_OFFSET))(this);
	}

	::System::Void FCODJENBKKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCKKPEHELGL_HLEJABLOFLL_FCODJENBKKO_OFFSET))(this);
	}
};
