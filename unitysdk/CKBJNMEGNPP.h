#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IACNOHNOBFG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CKBJNMEGNPP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x186068F0)
#define CKBJNMEGNPP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x186069E0)
#define CKBJNMEGNPP_IAHCBDCCBND_OFFSET UNITYSDK_OFFSET(0x18606A00)
#define CKBJNMEGNPP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x186069F0)
#define CKBJNMEGNPP__CTOR_OFFSET UNITYSDK_OFFSET(0x186068E0)

inline static constexpr unsigned int CKBJNMEGNPP_TypeDefinitionIndex = 16397;

class CKBJNMEGNPP : public ::System::Object
{
public:
	::System::String* MFFEKNDNPHM; // 0x10
	::IACNOHNOBFG PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::IACNOHNOBFG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IACNOHNOBFG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CKBJNMEGNPP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKBJNMEGNPP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CKBJNMEGNPP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKBJNMEGNPP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* IAHCBDCCBND()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKBJNMEGNPP_IAHCBDCCBND_OFFSET))(this);
	}
};
