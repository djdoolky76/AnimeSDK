#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace Ara { class AraTrail; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigAraTrail; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define JOBCJGAEHBK_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1C974800)
#define JOBCJGAEHBK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1C974A50)
#define JOBCJGAEHBK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1C974720)
#define JOBCJGAEHBK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1C974AE0)
#define JOBCJGAEHBK_ILCGDOLKILL_OFFSET UNITYSDK_OFFSET(0x1C9749F0)
#define JOBCJGAEHBK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1C9746C0)
#define JOBCJGAEHBK_PEBCOJNGAFB_OFFSET UNITYSDK_OFFSET(0x1C9749E0)
#define JOBCJGAEHBK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C974770)
#define JOBCJGAEHBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9747F0)

inline static constexpr unsigned int JOBCJGAEHBK_TypeDefinitionIndex = 72921;

class JOBCJGAEHBK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x8; // 0x0
	::MoleMole::Config::ConfigAraTrail* DCGCGIKNDGB; // 0x48
	::Ara::AraTrail* HHGDGENMBBG; // 0x50
	::MoleMole::Battle::Entity* EKANNMHEPFC; // 0x58
	::System::String* BGMJBPILAPC; // 0x60
	::UnityEngine::GameObject* HCOFALFPHPD; // 0x68
	::UnityEngine::Transform* NPMKJEEGMCI; // 0x70
	::System::Single BMMBABGHGCD; // 0x78
	::System::Boolean PDFIIOAPNIJ; // 0x7C
	::System::Byte _padding0[0x3];
	::System::Single FBMODNJHCJP; // 0x80

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOBCJGAEHBK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBCJGAEHBK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBCJGAEHBK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBCJGAEHBK_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::String* IKOHBKGDLLM, ::System::String* GDNBCIDDGGF, ::System::String* EOENMCFOEOH, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JOBCJGAEHBK_CBKLEJCBEGL_OFFSET))(this, IKOHBKGDLLM, GDNBCIDDGGF, EOENMCFOEOH, GKLLGGAELNG);
	}

	::System::Boolean PEBCOJNGAFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBCJGAEHBK_PEBCOJNGAFB_OFFSET))(this);
	}

	::System::Void ILCGDOLKILL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JOBCJGAEHBK_ILCGDOLKILL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBCJGAEHBK_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::JOBCJGAEHBK* GNKOMIEMKDG()
	{
		return ((::JOBCJGAEHBK*(*)())((::PBYTE)hIl2Cpp + JOBCJGAEHBK_GNKOMIEMKDG_OFFSET))();
	}
};
