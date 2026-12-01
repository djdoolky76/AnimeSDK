#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class MovableFollowTrait; }

#define LOBNOLLGGME_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16566B50)
#define LOBNOLLGGME_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16566A00)
#define LOBNOLLGGME_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16566BE0)
#define LOBNOLLGGME_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16566AE0)
#define LOBNOLLGGME_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x165668C0)
#define LOBNOLLGGME__CCTOR_OFFSET UNITYSDK_OFFSET(0x16566A50)
#define LOBNOLLGGME__CTOR_OFFSET UNITYSDK_OFFSET(0x16566AD0)

inline static constexpr unsigned int LOBNOLLGGME_TypeDefinitionIndex = 64976;

class LOBNOLLGGME : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xC9; // 0x0
	::MoleMole::EntityHandle HDMKGMMMOLA; // 0x48
	::UnityEngine::Vector3 KMGPCFKKPFI; // 0x58
	::System::Boolean EMFLJCCDODL; // 0x64
	::System::Byte _padding0[0x3];
	::System::UInt32 HINEAPGLJIF; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOBNOLLGGME__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBNOLLGGME__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBNOLLGGME_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBNOLLGGME_GETCLASSID_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::MovableFollowTrait* AFICMAGLMAH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MovableFollowTrait*))((::PBYTE)hIl2Cpp + LOBNOLLGGME_KBMCCJFGBFI_OFFSET))(this, AFICMAGLMAH);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBNOLLGGME_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::LOBNOLLGGME* GNKOMIEMKDG()
	{
		return ((::LOBNOLLGGME*(*)())((::PBYTE)hIl2Cpp + LOBNOLLGGME_GNKOMIEMKDG_OFFSET))();
	}
};
