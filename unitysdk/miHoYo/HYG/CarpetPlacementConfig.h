#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CARPETPLACEMENTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAAD9D70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CarpetPlacementConfig_TypeDefinitionIndex = 4067;

	class CarpetPlacementConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* AllowConfigIDs; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* AllowTypes; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* ExcludeConfigIDs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CARPETPLACEMENTCONFIG__CTOR_OFFSET))(this);
		}
	};
}
