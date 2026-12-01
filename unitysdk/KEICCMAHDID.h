#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

namespace MoleMole::Config { class HackObjectTrait; }

#define KEICCMAHDID_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1C99C160)
#define KEICCMAHDID_FAGKDLHPHEA_OFFSET UNITYSDK_OFFSET(0x1C99C1F0)
#define KEICCMAHDID_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1C99C000)
#define KEICCMAHDID_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1C99C0E0)
#define KEICCMAHDID_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1C99C620)
#define KEICCMAHDID_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1C99BFB0)
#define KEICCMAHDID__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C99C050)
#define KEICCMAHDID__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99C0D0)

inline static constexpr unsigned int KEICCMAHDID_TypeDefinitionIndex = 57601;

class KEICCMAHDID : public ::ABOAIIFNBEF
{
public:
	// static const ::System::String* ODOOKEFFEFC; // 0x0
	// static const ::System::Int32 ENNELPBLFHB = 0x1E8875; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x99; // 0x0
	::MoleMole::Config::HackObjectTrait* JFHDKAKCEOD; // 0x48
	::System::Boolean AIGCGLNNINL; // 0x50
	::System::Byte _padding0[0x3];
	::System::UInt32 AOODGFPFIBJ; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KEICCMAHDID__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEICCMAHDID__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEICCMAHDID_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEICCMAHDID_GETCLASSID_OFFSET))(this);
	}

	static ::KEICCMAHDID* GNKOMIEMKDG()
	{
		return ((::KEICCMAHDID*(*)())((::PBYTE)hIl2Cpp + KEICCMAHDID_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEICCMAHDID_DIOHMLKHOHL_OFFSET))(this);
	}

	::Foundation::ViewObject::ViewObjectHandle FAGKDLHPHEA()
	{
		return ((::Foundation::ViewObject::ViewObjectHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + KEICCMAHDID_FAGKDLHPHEA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::HackObjectTrait* AFICMAGLMAH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HackObjectTrait*))((::PBYTE)hIl2Cpp + KEICCMAHDID_KBMCCJFGBFI_OFFSET))(this, AFICMAGLMAH);
	}
};
