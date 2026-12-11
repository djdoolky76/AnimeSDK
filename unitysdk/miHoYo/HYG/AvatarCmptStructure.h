#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define MIHOYO_HYG_AVATARCMPTSTRUCTURE_ECAF0EBA4102049F_OFFSET UNITYSDK_OFFSET(0xAA19480)
#define MIHOYO_HYG_AVATARCMPTSTRUCTURE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA193D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AvatarCmptStructure_TypeDefinitionIndex = 3759;

	class AvatarCmptStructure : public ::UnityEngine::ScriptableObject
	{
	public:
		::miHoYo::HYG::AvatarCmptStructure* _componentParent; // 0x18
		::UnityEngine::TextAsset* _componentJson; // 0x20
		::System::Boolean A3C34DBC07B5FFB6; // 0x28
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* BDA9CED2330206C5; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCMPTSTRUCTURE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* ECAF0EBA4102049F()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCMPTSTRUCTURE_ECAF0EBA4102049F_OFFSET))(this);
		}
	};
}
