#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B0A7F30522CF9940;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_ADDENTRY_OFFSET UNITYSDK_OFFSET(0xD070EF0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_CLEANUPALL_OFFSET UNITYSDK_OFFSET(0xD071C90)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_COLLECTFROMPREFAB_OFFSET UNITYSDK_OFFSET(0xD071E80)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_COLLECTVIDEOCLIPSFROMPREFAB_OFFSET UNITYSDK_OFFSET(0xD071220)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD071E60)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_GET_ISALLDONE_OFFSET UNITYSDK_OFFSET(0xD072120)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_STARTALL_OFFSET UNITYSDK_OFFSET(0xD071BB0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_STARTENTRY_OFFSET UNITYSDK_OFFSET(0xD071080)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD072250)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutscenePreloadContext_TypeDefinitionIndex = 1820;

	class CutscenePreloadContext : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::B0A7F30522CF9940*>* _entries; // 0x10
		::System::Boolean _started; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void AddEntry(::B0A7F30522CF9940* A01AB0D7C9C0C53B, ::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::B0A7F30522CF9940*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_ADDENTRY_OFFSET))(this, A01AB0D7C9C0C53B, BBA57A1F07D4D913);
		}

		::System::Void CollectVideoClipsFromPrefab(::UnityEngine::GameObject* BBC8FC5B6B92A012)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_COLLECTVIDEOCLIPSFROMPREFAB_OFFSET))(this, BBC8FC5B6B92A012);
		}

		::System::Void StartEntry(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_STARTENTRY_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void StartAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_STARTALL_OFFSET))(this);
		}

		::System::Void CleanupAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_CLEANUPALL_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_GET_COUNT_OFFSET))(this);
		}

		::System::Void CollectFromPrefab(::UnityEngine::GameObject* BBC8FC5B6B92A012)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_COLLECTFROMPREFAB_OFFSET))(this, BBC8FC5B6B92A012);
		}

		::System::Boolean get_IsAllDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADCONTEXT_GET_ISALLDONE_OFFSET))(this);
		}
	};
}
