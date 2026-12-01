#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/UICpScoreTipScriptNew_HJDBGDOJMIF.h"
#include "unitysdk/MoleMole/UICpScoreTipScriptNew_MDGFBEFIPFC.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_AWAKE_OFFSET UNITYSDK_OFFSET(0x202FBA40)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_FEHFLHJFAAD_OFFSET UNITYSDK_OFFSET(0x202FBA90)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_INITDATA_OFFSET UNITYSDK_OFFSET(0x202FCF70)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_REFRESH_OFFSET UNITYSDK_OFFSET(0x202FCB10)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETEXCLAMATIONMARK_OFFSET UNITYSDK_OFFSET(0x202FD3C0)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETGLODMARK_OFFSET UNITYSDK_OFFSET(0x202FD2D0)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETLOADER_OFFSET UNITYSDK_OFFSET(0x202FCF20)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETNUM_OFFSET UNITYSDK_OFFSET(0x202FD620)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETPROPSPRITE_OFFSET UNITYSDK_OFFSET(0x202FD0E0)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETRIGHTROOTACTIVE_OFFSET UNITYSDK_OFFSET(0x202FD5C0)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETSYMBOL_OFFSET UNITYSDK_OFFSET(0x202FD4A0)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW_UPDATE_OFFSET UNITYSDK_OFFSET(0x202FD730)
#define MOLEMOLE_UICPSCORETIPSCRIPTNEW__CTOR_OFFSET UNITYSDK_OFFSET(0x202FD830)

namespace MoleMole
{
	inline static constexpr unsigned int UICpScoreTipScriptNew_TypeDefinitionIndex = 100581;

	class UICpScoreTipScriptNew : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single flowDuration; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::UI::Image*>* images; // 0x20
		::System::Boolean hideHeadZero; // 0x28
		::System::Byte _padding1[0x7];
		::System::Action* ANHLLDNBJIC; // 0x30
		::System::Action* DOJHFGPJLIE; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>* HDIGPDEPJKJ; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* Nums; // 0x48
		::System::Int32 num; // 0x50
		::MoleMole::UICpScoreTipScriptNew_HJDBGDOJMIF numType; // 0x54
		::Il2CppArray<::System::Int32>* ALLMKJONDOE; // 0x58
		::System::Func_2<::Foundation::AssetPath, ::UnityEngine::Sprite*>* loadFunc; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* AGFOIPONPCM; // 0x68
		::System::Boolean KFCMIHLANGL; // 0x70
		::System::Byte _padding2[0x7];
		::Il2CppArray<::UnityEngine::UI::Image*>* symbols; // 0x78
		::UnityEngine::UI::Image* exclamationMark; // 0x80
		::UnityEngine::Canvas* exclamationCanvas; // 0x88
		::UnityEngine::UI::Image* goldMark; // 0x90
		::UnityEngine::GameObject* goldMarkRoot; // 0x98
		::UnityEngine::UI::Image* propSprite; // 0xA0
		::System::Boolean MGCHIPOCFEC; // 0xA8
		::System::Byte _padding3[0x3];
		::System::Single LMEIBIEJJFK; // 0xAC
		::System::Int32 FEKLLGFLMFP; // 0xB0
		::System::Int32 CCJKOLACHAM; // 0xB4
		::System::Int32 KAODLLIGFPH; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_AWAKE_OFFSET))(this);
		}

		::System::Void Refresh(::System::Int32 KAODLLIGFPH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_REFRESH_OFFSET))(this, KAODLLIGFPH);
		}

		::MoleMole::UICpScoreTipScriptNew* SetLoader(::System::Func_2<::Foundation::AssetPath, ::UnityEngine::Sprite*>* HMKIBEAMGLA)
		{
			return ((::MoleMole::UICpScoreTipScriptNew*(*)(::PVOID, ::System::Func_2<::Foundation::AssetPath, ::UnityEngine::Sprite*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETLOADER_OFFSET))(this, HMKIBEAMGLA);
		}

		::MoleMole::UICpScoreTipScriptNew* InitData(::System::Func_2<::Foundation::AssetPath, ::UnityEngine::Sprite*>* HMKIBEAMGLA)
		{
			return ((::MoleMole::UICpScoreTipScriptNew*(*)(::PVOID, ::System::Func_2<::Foundation::AssetPath, ::UnityEngine::Sprite*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_INITDATA_OFFSET))(this, HMKIBEAMGLA);
		}

		::MoleMole::UICpScoreTipScriptNew* SetRightRootActive(::System::Boolean HNKPIJBBEMN)
		{
			return ((::MoleMole::UICpScoreTipScriptNew*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETRIGHTROOTACTIVE_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::UICpScoreTipScriptNew* SetPropSprite(::System::String* BJHEMCAHKIE)
		{
			return ((::MoleMole::UICpScoreTipScriptNew*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETPROPSPRITE_OFFSET))(this, BJHEMCAHKIE);
		}

		::MoleMole::UICpScoreTipScriptNew* SetGlodMark(::System::Boolean MONCHGMGEEA)
		{
			return ((::MoleMole::UICpScoreTipScriptNew*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETGLODMARK_OFFSET))(this, MONCHGMGEEA);
		}

		::MoleMole::UICpScoreTipScriptNew* SetExclamationMark(::System::Boolean MONCHGMGEEA)
		{
			return ((::MoleMole::UICpScoreTipScriptNew*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETEXCLAMATIONMARK_OFFSET))(this, MONCHGMGEEA);
		}

		::MoleMole::UICpScoreTipScriptNew* SetSymbol(::MoleMole::UICpScoreTipScriptNew_MDGFBEFIPFC GLBNDBKKECI)
		{
			return ((::MoleMole::UICpScoreTipScriptNew*(*)(::PVOID, ::MoleMole::UICpScoreTipScriptNew_MDGFBEFIPFC))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETSYMBOL_OFFSET))(this, GLBNDBKKECI);
		}

		::MoleMole::UICpScoreTipScriptNew* SetNum(::MoleMole::UICpScoreTipScriptNew_HJDBGDOJMIF GPKMAKKPKJA, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::MoleMole::UICpScoreTipScriptNew*(*)(::PVOID, ::MoleMole::UICpScoreTipScriptNew_HJDBGDOJMIF, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_SETNUM_OFFSET))(this, GPKMAKKPKJA, OBJKBCHDNNO);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_UPDATE_OFFSET))(this);
		}

		::System::Void FEHFLHJFAAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICPSCORETIPSCRIPTNEW_FEHFLHJFAAD_OFFSET))(this);
		}
	};
}
