#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class PJBLGNCPMAO_ABCGJCJFIEN;
namespace MoleMole { class AvatarPedestalSetting; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::CompilerServices { template <typename T1, typename T2> class ConditionalWeakTable_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define PJBLGNCPMAO_ADFENJANAEL_OFFSET UNITYSDK_OFFSET(0x14A91150)
#define PJBLGNCPMAO_ANEHLMKHNHF_OFFSET UNITYSDK_OFFSET(0x14A91250)
#define PJBLGNCPMAO_DFGDDIJLBAJ_OFFSET UNITYSDK_OFFSET(0x14A91080)
#define PJBLGNCPMAO_ECIDHCEEOHG_OFFSET UNITYSDK_OFFSET(0x14A90A40)
#define PJBLGNCPMAO_GHPGHHFAAHA_OFFSET UNITYSDK_OFFSET(0x14A91A70)
#define PJBLGNCPMAO_HLDIIKLJLKF_OFFSET UNITYSDK_OFFSET(0x14A92450)
#define PJBLGNCPMAO_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x14A917B0)
#define PJBLGNCPMAO_LNDDIEDDABF_OFFSET UNITYSDK_OFFSET(0x14A91CA0)
#define PJBLGNCPMAO_PMEMCLNHDJD_OFFSET UNITYSDK_OFFSET(0x14A90F10)
#define PJBLGNCPMAO_PNFKOJHFCFE_OFFSET UNITYSDK_OFFSET(0x14A90930)
#define PJBLGNCPMAO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A907A0)

inline static constexpr unsigned int PJBLGNCPMAO_TypeDefinitionIndex = 58475;

class PJBLGNCPMAO : public ::System::Object
{
public:
	::UnityEngine::GameObject* OICJLMOPGMH; // 0x10
	::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Object*>* IDKAAPBACLD; // 0x18
	::System::Runtime::CompilerServices::ConditionalWeakTable_2<::UnityEngine::GameObject*, ::System::Object*>* MOMNGNEDKBO; // 0x20
	::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::System::Object*>* GFMHKLJDKDN; // 0x28
	::System::Boolean CMEJOGJGEKK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBLGNCPMAO__CTOR_OFFSET))(this);
	}

	static ::System::Void PNFKOJHFCFE(::PJBLGNCPMAO_ABCGJCJFIEN* BAJOMODLNCG)
	{
		return ((::System::Void(*)(::PJBLGNCPMAO_ABCGJCJFIEN*))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_PNFKOJHFCFE_OFFSET))(BAJOMODLNCG);
	}

	::System::Void ECIDHCEEOHG(::MoleMole::AvatarPedestalSetting* EJFLFHLEHGF, ::System::Action_1<::UnityEngine::GameObject*>* HCKFMCCMKOP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::AvatarPedestalSetting*, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_ECIDHCEEOHG_OFFSET))(this, EJFLFHLEHGF, HCKFMCCMKOP);
	}

	::System::Void DFGDDIJLBAJ(::PJBLGNCPMAO_ABCGJCJFIEN* BAJOMODLNCG, ::System::Action_1<::UnityEngine::GameObject*>* HCKFMCCMKOP)
	{
		return ((::System::Void(*)(::PVOID, ::PJBLGNCPMAO_ABCGJCJFIEN*, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_DFGDDIJLBAJ_OFFSET))(this, BAJOMODLNCG, HCKFMCCMKOP);
	}

	::System::Void ADFENJANAEL(::PJBLGNCPMAO_ABCGJCJFIEN* BAJOMODLNCG)
	{
		return ((::System::Void(*)(::PVOID, ::PJBLGNCPMAO_ABCGJCJFIEN*))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_ADFENJANAEL_OFFSET))(this, BAJOMODLNCG);
	}

	::System::Void JFIIECMHLBO(::UnityEngine::GameObject* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_JFIIECMHLBO_OFFSET))(this, FANKJIKKAJJ);
	}

	::System::Void PMEMCLNHDJD(::System::Action_1<::UnityEngine::GameObject*>* HCKFMCCMKOP, ::UnityEngine::GameObject* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::GameObject*>*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_PMEMCLNHDJD_OFFSET))(this, HCKFMCCMKOP, FANKJIKKAJJ);
	}

	::UnityEngine::Transform* GHPGHHFAAHA()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_GHPGHHFAAHA_OFFSET))(this);
	}

	::System::Void LNDDIEDDABF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_LNDDIEDDABF_OFFSET))(this);
	}

	::System::Void HLDIIKLJLKF(::PJBLGNCPMAO_ABCGJCJFIEN* BAJOMODLNCG, ::UnityEngine::GameObject* NCFDJCNNCIF, ::Foundation::AssetRequestHandle BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::PJBLGNCPMAO_ABCGJCJFIEN*, ::UnityEngine::GameObject*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_HLDIIKLJLKF_OFFSET))(this, BAJOMODLNCG, NCFDJCNNCIF, BKEJKCDFKHE);
	}

	::UnityEngine::GameObject* ANEHLMKHNHF(::PJBLGNCPMAO_ABCGJCJFIEN* BAJOMODLNCG)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::PJBLGNCPMAO_ABCGJCJFIEN*))((::PBYTE)hIl2Cpp + PJBLGNCPMAO_ANEHLMKHNHF_OFFSET))(this, BAJOMODLNCG);
	}
};
