#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_APPLY_OFFSET UNITYSDK_OFFSET(0xB283190)
#define MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_CLEANUP_OFFSET UNITYSDK_OFFSET(0xB282FF0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_RESOLVEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xB282DD0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0xB282F30)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneConditionalPrefabLoader_TypeDefinitionIndex = 6863;

	class CutsceneConditionalPrefabLoader : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* rules; // 0x20
		::System::UInt32 _resHandle; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* _loadedInstance; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER__CTOR_OFFSET))(this);
		}

		::System::String* ResolvePrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_RESOLVEPREFABPATH_OFFSET))(this);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_CLEANUP_OFFSET))(this);
		}

		::System::Void Apply(::System::Func_1<::System::Boolean>* E07B7DB5375D724D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_APPLY_OFFSET))(this, E07B7DB5375D724D);
		}
	};
}
