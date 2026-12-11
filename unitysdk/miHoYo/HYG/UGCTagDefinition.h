#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/UGCTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UGCTAGDEFINITION_BF9CE7E87BB81A4E_OFFSET UNITYSDK_OFFSET(0x89F14E0)
#define MIHOYO_HYG_UGCTAGDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0x89F1590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCTagDefinition_TypeDefinitionIndex = 20140;

	class UGCTagDefinition : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::UGCTag>* tags; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGDEFINITION__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::UGCTag BF9CE7E87BB81A4E()
		{
			return ((::miHoYo::HYG::UGCTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCTAGDEFINITION_BF9CE7E87BB81A4E_OFFSET))(this);
		}
	};
}
