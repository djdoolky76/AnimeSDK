#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define EOFLOALPNCG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x154DBCF0)
#define EOFLOALPNCG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x154DBC10)
#define EOFLOALPNCG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x154DBD80)
#define EOFLOALPNCG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x154DBE00)
#define EOFLOALPNCG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x154DBA20)
#define EOFLOALPNCG__CCTOR_OFFSET UNITYSDK_OFFSET(0x154DBC60)
#define EOFLOALPNCG__CTOR_OFFSET UNITYSDK_OFFSET(0x154DBCE0)

inline static constexpr unsigned int EOFLOALPNCG_TypeDefinitionIndex = 82219;

class EOFLOALPNCG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x2D; // 0x0
	::System::String* LHOEEDOKKPI; // 0x48
	::UnityEngine::Transform* BBKOFDNGPCD; // 0x50
	::UnityEngine::AnimationCurve* EDHMFEHOHHJ; // 0x58
	::UnityEngine::Vector3 BBPMAFPCJNO; // 0x60
	::System::Single HKOMINBHBFG; // 0x6C
	::System::Single DMNGLFICINM; // 0x70
	::System::Single PELCMBAIDNK; // 0x74
	::UnityEngine::Vector3 KBFHPCBLGJO; // 0x78
	::System::Boolean GBKFBFNDLCL; // 0x84
	::System::Byte _padding0[0x3];
	::System::Single KAAHMHNFCFK; // 0x88
	::System::Single ONDKBICFCAB; // 0x8C
	::System::Single CGEFJDJINGK; // 0x90
	::System::Single DBDHHNGJJOH; // 0x94
	::System::Single FAPKHGLACDF; // 0x98

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOFLOALPNCG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFLOALPNCG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFLOALPNCG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFLOALPNCG_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOFLOALPNCG_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::EOFLOALPNCG* GNKOMIEMKDG()
	{
		return ((::EOFLOALPNCG*(*)())((::PBYTE)hIl2Cpp + EOFLOALPNCG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void KBMCCJFGBFI(::System::String* IMKMFJBINDM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EOFLOALPNCG_KBMCCJFGBFI_OFFSET))(this, IMKMFJBINDM);
	}
};
