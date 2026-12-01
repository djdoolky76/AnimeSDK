#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/DEHFECJMHCB.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class MovableTrait; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal::Internal { class OutlineObjectRenderer; }

#define AJLJIJDNAMI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15792530)
#define AJLJIJDNAMI_DNFAJIMANKF_OFFSET UNITYSDK_OFFSET(0x15792130)
#define AJLJIJDNAMI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15792050)
#define AJLJIJDNAMI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15792220)
#define AJLJIJDNAMI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x157922A0)
#define AJLJIJDNAMI_OBGIOLAKFEB_OFFSET UNITYSDK_OFFSET(0x157924B0)
#define AJLJIJDNAMI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15791FF0)
#define AJLJIJDNAMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x157920A0)
#define AJLJIJDNAMI__CTOR_OFFSET UNITYSDK_OFFSET(0x15792120)

inline static constexpr unsigned int AJLJIJDNAMI_TypeDefinitionIndex = 53886;

class AJLJIJDNAMI : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xCA; // 0x0
	::System::String* IOKDEIGOCLA; // 0x48
	::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer* IEHLLDEACGO; // 0x50
	::System::Single NGFIHLAIEEA; // 0x58
	::DEHFECJMHCB CLDCPAOMKOH; // 0x5C
	::UnityEngine::Vector3 OIBBGAPPKFD; // 0x60
	::System::Boolean PJAFLLLHEKI; // 0x6C
	::System::Byte _padding0[0x3];
	::System::Single OGCIJDFEPNK; // 0x70
	::UnityEngine::Vector3 APMALMIHDBL; // 0x74

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJLJIJDNAMI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLJIJDNAMI__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLJIJDNAMI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLJIJDNAMI_GETCLASSID_OFFSET))(this);
	}

	::System::Void DNFAJIMANKF(::System::String* FFJFMBIDDIN, ::DEHFECJMHCB AFPLPMIBFIA, ::UnityEngine::Vector3 IGHPIEOGHCB, ::UnityEngine::Vector3 BKBKOILAOJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::DEHFECJMHCB, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AJLJIJDNAMI_DNFAJIMANKF_OFFSET))(this, FFJFMBIDDIN, AFPLPMIBFIA, IGHPIEOGHCB, BKBKOILAOJK);
	}

	static ::AJLJIJDNAMI* GNKOMIEMKDG()
	{
		return ((::AJLJIJDNAMI*(*)())((::PBYTE)hIl2Cpp + AJLJIJDNAMI_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::MovableTrait* NEJNNMMOANL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::MovableTrait*))((::PBYTE)hIl2Cpp + AJLJIJDNAMI_KBMCCJFGBFI_OFFSET))(this, NEJNNMMOANL);
	}

	::System::Void OBGIOLAKFEB(::System::Boolean LCANNHOEMPF, ::System::Int32 FKIHGGFIAOK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + AJLJIJDNAMI_OBGIOLAKFEB_OFFSET))(this, LCANNHOEMPF, FKIHGGFIAOK);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLJIJDNAMI_DIOHMLKHOHL_OFFSET))(this);
	}
};
