#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/HLDIDGJEDCC.h"
#include "unitysdk/DFHDFKHHPJP.h"

class ALJLELLLEPI;
class MainCityObjectState_ScriptConfig;
class ModifyMaterialProperty;
namespace MoleMole { class SceneObjectStateWidget; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal::Internal { class SceneObjectProxy; }

#define LNAJDAIOJAJ_FEGIJIFMGNM_OFFSET UNITYSDK_OFFSET(0x15F2F4A0)
#define LNAJDAIOJAJ_HLBICOHEEKG_OFFSET UNITYSDK_OFFSET(0x15F2F640)
#define LNAJDAIOJAJ_IAMCJOKAOFA_OFFSET UNITYSDK_OFFSET(0x15F2F500)
#define LNAJDAIOJAJ_JKIHBHJGKDG_OFFSET UNITYSDK_OFFSET(0x15F2DD20)
#define LNAJDAIOJAJ_KJJBBJCBKHN_OFFSET UNITYSDK_OFFSET(0x15F2F620)
#define LNAJDAIOJAJ_LGDBGDFDFMP_OFFSET UNITYSDK_OFFSET(0x15F2F6D0)
#define LNAJDAIOJAJ_LOMLBAKFLAI_OFFSET UNITYSDK_OFFSET(0x15F2DD80)
#define LNAJDAIOJAJ_MHODPHIIGHD_OFFSET UNITYSDK_OFFSET(0x15F2F630)
#define LNAJDAIOJAJ_NNFKILGNJMB_OFFSET UNITYSDK_OFFSET(0x15F2F590)
#define LNAJDAIOJAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15F2DC20)

inline static constexpr unsigned int LNAJDAIOJAJ_TypeDefinitionIndex = 57262;

class LNAJDAIOJAJ : public ::HLDIDGJEDCC
{
public:
	::UnityEngine::Rendering::Universal::Internal::SceneObjectProxy* OFOAINAFLFB; // 0x38
	::ModifyMaterialProperty* AGHJLDGHFPJ; // 0x40
	::Il2CppArray<::UnityEngine::Material*>* FICGKCGJMNP; // 0x48
	::MainCityObjectState_ScriptConfig* _KEGOCPGBFKH_k__BackingField; // 0x50
	::Foundation::Coroutine::CoroutineHandle EJEOINNDPAK; // 0x58

	::System::Void _ctor(::ALJLELLLEPI* PHHDCIKMJBO, ::MoleMole::SceneObjectStateWidget* MGINIOIBEMB, ::System::Action_1<::DFHDFKHHPJP>* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::ALJLELLLEPI*, ::MoleMole::SceneObjectStateWidget*, ::System::Action_1<::DFHDFKHHPJP>*))((::PBYTE)hIl2Cpp + LNAJDAIOJAJ__CTOR_OFFSET))(this, PHHDCIKMJBO, MGINIOIBEMB, FEJGHKDKIIL);
	}

	::System::Void JKIHBHJGKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAJDAIOJAJ_JKIHBHJGKDG_OFFSET))(this);
	}

	::System::Void FEGIJIFMGNM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LNAJDAIOJAJ_FEGIJIFMGNM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IAMCJOKAOFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAJDAIOJAJ_IAMCJOKAOFA_OFFSET))(this);
	}

	::System::Void NNFKILGNJMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAJDAIOJAJ_NNFKILGNJMB_OFFSET))(this);
	}

	::System::Void KJJBBJCBKHN(::MainCityObjectState_ScriptConfig* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MainCityObjectState_ScriptConfig*))((::PBYTE)hIl2Cpp + LNAJDAIOJAJ_KJJBBJCBKHN_OFFSET))(this, HNKPIJBBEMN);
	}

	::MainCityObjectState_ScriptConfig* MHODPHIIGHD()
	{
		return ((::MainCityObjectState_ScriptConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAJDAIOJAJ_MHODPHIIGHD_OFFSET))(this);
	}

	::System::Void HLBICOHEEKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAJDAIOJAJ_HLBICOHEEKG_OFFSET))(this);
	}

	::System::Void LOMLBAKFLAI(::ModifyMaterialProperty* APGGBDEIELN, ::System::Boolean LDLOHFMBGAO)
	{
		return ((::System::Void(*)(::PVOID, ::ModifyMaterialProperty*, ::System::Boolean))((::PBYTE)hIl2Cpp + LNAJDAIOJAJ_LOMLBAKFLAI_OFFSET))(this, APGGBDEIELN, LDLOHFMBGAO);
	}

	::System::Void LGDBGDFDFMP(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LNAJDAIOJAJ_LGDBGDFDFMP_OFFSET))(this, JHCNJMPAMGC);
	}
};
