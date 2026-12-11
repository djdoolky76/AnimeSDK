#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY_A8A3CFFFCC391D75_OFFSET UNITYSDK_OFFSET(0x9ADCD80)
#define MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY_EAF605FCF9E26C19_OFFSET UNITYSDK_OFFSET(0x9ADCF90)
#define MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADCCB0)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int InputBindingRegistry_TypeDefinitionIndex = 2345;

	class InputBindingRegistry : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _entries; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean A8A3CFFFCC391D75(::System::String* A4976DFCF4542F84, ::System::String*& F0AEDE923F33A101)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY_A8A3CFFFCC391D75_OFFSET))(this, A4976DFCF4542F84, F0AEDE923F33A101);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* EAF605FCF9E26C19()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_INPUTBINDINGREGISTRY_EAF605FCF9E26C19_OFFSET))(this);
		}
	};
}
