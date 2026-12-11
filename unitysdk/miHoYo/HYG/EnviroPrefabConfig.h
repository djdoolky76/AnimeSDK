#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EnviroPrefab; }

#define MIHOYO_HYG_ENVIROPREFABCONFIG_GETPREFABBYKEYWORD_OFFSET UNITYSDK_OFFSET(0xD501690)
#define MIHOYO_HYG_ENVIROPREFABCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD501890)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnviroPrefabConfig_TypeDefinitionIndex = 18926;

	class EnviroPrefabConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::miHoYo::HYG::EnviroPrefab* sdfCloud; // 0x18
		::miHoYo::HYG::EnviroPrefab* modelCloud; // 0x20
		::miHoYo::HYG::EnviroPrefab* directLight; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::EnviroPrefab*>* Prefabs; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROPREFABCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::EnviroPrefab* GetPrefabByKeyword(::System::String* B62179664679D319)
		{
			return ((::miHoYo::HYG::EnviroPrefab*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIROPREFABCONFIG_GETPREFABBYKEYWORD_OFFSET))(this, B62179664679D319);
		}
	};
}
