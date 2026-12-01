#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKAPINFPCFG;
class LAONBEPKBLB_FKINJLDAEGJ;

#define LAONBEPKBLB_PNJMADJDDKI_MNKOGONLBJM_OFFSET UNITYSDK_OFFSET(0x1F47C880)
#define LAONBEPKBLB_PNJMADJDDKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F47C870)

inline static constexpr unsigned int LAONBEPKBLB_PNJMADJDDKI_TypeDefinitionIndex = 98072;

class LAONBEPKBLB_PNJMADJDDKI : public ::System::Object
{
public:
	::AKAPINFPCFG* DJEBBNPIDJJ; // 0x10
	::LAONBEPKBLB_FKINJLDAEGJ* JOKIHLJDNPP; // 0x18
	::System::Single DILLHEKPHBL; // 0x20
	::System::Int32 GMJBBDDPKEA; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONBEPKBLB_PNJMADJDDKI__CTOR_OFFSET))(this);
	}

	::System::Void MNKOGONLBJM(::AKAPINFPCFG* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::AKAPINFPCFG*))((::PBYTE)hIl2Cpp + LAONBEPKBLB_PNJMADJDDKI_MNKOGONLBJM_OFFSET))(this, MKNHOOEHMHI);
	}
};
