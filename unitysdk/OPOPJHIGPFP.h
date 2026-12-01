#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class MonoEffectExtensionBehaviour; }

#define OPOPJHIGPFP_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x14D5A020)
#define OPOPJHIGPFP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14D59F10)
#define OPOPJHIGPFP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14D59E30)
#define OPOPJHIGPFP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14D59FA0)
#define OPOPJHIGPFP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14D59DE0)
#define OPOPJHIGPFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D59E80)
#define OPOPJHIGPFP__CTOR_OFFSET UNITYSDK_OFFSET(0x14D59F00)

inline static constexpr unsigned int OPOPJHIGPFP_TypeDefinitionIndex = 96736;

class OPOPJHIGPFP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xBF; // 0x0
	::MoleMole::MonoEffectExtensionBehaviour* IAMHFNFACKF; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPOPJHIGPFP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOPJHIGPFP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOPJHIGPFP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOPJHIGPFP_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPOPJHIGPFP_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::OPOPJHIGPFP* GNKOMIEMKDG()
	{
		return ((::OPOPJHIGPFP*(*)())((::PBYTE)hIl2Cpp + OPOPJHIGPFP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CBKLEJCBEGL(::MoleMole::MonoEffectExtensionBehaviour* MLOBIMPCAFD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectExtensionBehaviour*))((::PBYTE)hIl2Cpp + OPOPJHIGPFP_CBKLEJCBEGL_OFFSET))(this, MLOBIMPCAFD);
	}
};
