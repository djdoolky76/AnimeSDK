#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class MonoStageEnv; }
namespace UnityEngine { class GameObject; }

#define DKMPNGGJAKH_BAKHMGLFELE_OFFSET UNITYSDK_OFFSET(0x15BC6B20)
#define DKMPNGGJAKH_CBELONOKHFC_OFFSET UNITYSDK_OFFSET(0x15BC6A90)
#define DKMPNGGJAKH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15BC6B30)
#define DKMPNGGJAKH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15BC69B0)
#define DKMPNGGJAKH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15BC6AA0)
#define DKMPNGGJAKH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15BC6960)
#define DKMPNGGJAKH_PFDNDJLKGFM_OFFSET UNITYSDK_OFFSET(0x15BC6BC0)
#define DKMPNGGJAKH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15BC6A00)
#define DKMPNGGJAKH__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC6A80)

inline static constexpr unsigned int DKMPNGGJAKH_TypeDefinitionIndex = 69626;

class DKMPNGGJAKH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x4E; // 0x0
	::UnityEngine::GameObject* JGDIIICKFNO; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKMPNGGJAKH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMPNGGJAKH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMPNGGJAKH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMPNGGJAKH_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBELONOKHFC(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DKMPNGGJAKH_CBELONOKHFC_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::DKMPNGGJAKH* GNKOMIEMKDG()
	{
		return ((::DKMPNGGJAKH*(*)())((::PBYTE)hIl2Cpp + DKMPNGGJAKH_GNKOMIEMKDG_OFFSET))();
	}

	::UnityEngine::GameObject* BAKHMGLFELE()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMPNGGJAKH_BAKHMGLFELE_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMPNGGJAKH_DIOHMLKHOHL_OFFSET))(this);
	}

	::MoleMole::MonoStageEnv* PFDNDJLKGFM()
	{
		return ((::MoleMole::MonoStageEnv*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMPNGGJAKH_PFDNDJLKGFM_OFFSET))(this);
	}
};
