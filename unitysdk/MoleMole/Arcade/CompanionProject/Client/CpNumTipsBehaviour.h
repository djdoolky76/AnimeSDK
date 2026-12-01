#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJLGOLFPNDE_ACJKELBLCLL.h"
#include "unitysdk/LJLGOLFPNDE_LIJBIMLBGKJ.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class LJLGOLFPNDE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class SpriteRenderer; }

#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_BUILDLAYOUT_OFFSET UNITYSDK_OFFSET(0x21592AB0)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_FLUSH_OFFSET UNITYSDK_OFFSET(0x21593010)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_INITDATA_OFFSET UNITYSDK_OFFSET(0x215926B0)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_INIT_OFFSET UNITYSDK_OFFSET(0x21592600)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x21592780)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_MKICNDNMGDG_OFFSET UNITYSDK_OFFSET(0x21593060)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_NEODNBBIDJK_OFFSET UNITYSDK_OFFSET(0x21593530)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_RELEASE_OFFSET UNITYSDK_OFFSET(0x21592650)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_SETEXCLAMATIONMARK_OFFSET UNITYSDK_OFFSET(0x21592DA0)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_SETGLODMARK_OFFSET UNITYSDK_OFFSET(0x21592CE0)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_SETNUM_OFFSET UNITYSDK_OFFSET(0x21592700)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_SETPROPSPRITE_OFFSET UNITYSDK_OFFSET(0x21592E60)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_SETSYMBOL_OFFSET UNITYSDK_OFFSET(0x21592B90)
#define MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x215933B0)

namespace MoleMole::Arcade::CompanionProject::Client
{
	inline static constexpr unsigned int CpNumTipsBehaviour_TypeDefinitionIndex = 100542;

	class CpNumTipsBehaviour : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::SpriteRenderer*>* numObjs; // 0x18
		::Il2CppArray<::UnityEngine::SpriteRenderer*>* symbols; // 0x20
		::UnityEngine::SpriteRenderer* exclamationMark; // 0x28
		::UnityEngine::SpriteRenderer* goldMark; // 0x30
		::UnityEngine::SpriteRenderer* propSprite; // 0x38
		::System::Boolean HHAACIONFLO; // 0x40
		::System::Byte _padding0[0x3];
		::System::Int32 IBAEHMOHBPM; // 0x44
		::System::Boolean PJBELEDBOHA; // 0x48
		::System::Boolean ENBNEBEDALC; // 0x49
		::System::Boolean KFKDLJFBEBK; // 0x4A
		::System::Boolean PANJONHOKGM; // 0x4B
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::Stack_1<::System::Int32>* Nums; // 0x50
		::System::Int32 num; // 0x58
		::LJLGOLFPNDE_ACJKELBLCLL numType; // 0x5C
		::LJLGOLFPNDE* DAFBBKAMIIH; // 0x60
		::Il2CppArray<::System::Int32>* ALLMKJONDOE; // 0x68
		::System::Single deltaWidth; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour* Init(::LJLGOLFPNDE* DAFBBKAMIIH)
		{
			return ((::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour*(*)(::PVOID, ::LJLGOLFPNDE*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_INIT_OFFSET))(this, DAFBBKAMIIH);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_RELEASE_OFFSET))(this);
		}

		::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour* InitData()
		{
			return ((::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_INITDATA_OFFSET))(this);
		}

		::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour* SetNum(::LJLGOLFPNDE_ACJKELBLCLL GPKMAKKPKJA, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour*(*)(::PVOID, ::LJLGOLFPNDE_ACJKELBLCLL, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_SETNUM_OFFSET))(this, GPKMAKKPKJA, OBJKBCHDNNO);
		}

		::System::Void BuildLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_BUILDLAYOUT_OFFSET))(this);
		}

		::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour* SetSymbol(::LJLGOLFPNDE_LIJBIMLBGKJ GLBNDBKKECI)
		{
			return ((::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour*(*)(::PVOID, ::LJLGOLFPNDE_LIJBIMLBGKJ))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_SETSYMBOL_OFFSET))(this, GLBNDBKKECI);
		}

		::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour* SetGlodMark(::System::Boolean MONCHGMGEEA)
		{
			return ((::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_SETGLODMARK_OFFSET))(this, MONCHGMGEEA);
		}

		::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour* SetExclamationMark(::System::Boolean MONCHGMGEEA)
		{
			return ((::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_SETEXCLAMATIONMARK_OFFSET))(this, MONCHGMGEEA);
		}

		::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour* SetPropSprite(::System::String* BJHEMCAHKIE)
		{
			return ((::MoleMole::Arcade::CompanionProject::Client::CpNumTipsBehaviour*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_SETPROPSPRITE_OFFSET))(this, BJHEMCAHKIE);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_FLUSH_OFFSET))(this);
		}

		::System::Void MIGGKCKPLPP(::LJLGOLFPNDE_ACJKELBLCLL GPKMAKKPKJA, ::System::Int32 KAODLLIGFPH)
		{
			return ((::System::Void(*)(::PVOID, ::LJLGOLFPNDE_ACJKELBLCLL, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_MIGGKCKPLPP_OFFSET))(this, GPKMAKKPKJA, KAODLLIGFPH);
		}

		::System::Void MKICNDNMGDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_MKICNDNMGDG_OFFSET))(this);
		}

		::UnityEngine::Sprite* NEODNBBIDJK(::LJLGOLFPNDE_ACJKELBLCLL GPKMAKKPKJA, ::System::Int32 KAODLLIGFPH)
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID, ::LJLGOLFPNDE_ACJKELBLCLL, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COMPANIONPROJECT_CLIENT_CPNUMTIPSBEHAVIOUR_NEODNBBIDJK_OFFSET))(this, GPKMAKKPKJA, KAODLLIGFPH);
		}
	};
}
