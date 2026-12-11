#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/CharInfo.h"
#include "unitysdk/Febucci/UI/Core/MeshData.h"
#include "unitysdk/System/ValueType.h"

#define FEBUCCI_UI_CORE_CHARACTERDATA_HIDE_OFFSET UNITYSDK_OFFSET(0xD9919E0)
#define FEBUCCI_UI_CORE_CHARACTERDATA_RESETANIMATION_OFFSET UNITYSDK_OFFSET(0xD991900)
#define FEBUCCI_UI_CORE_CHARACTERDATA_RESETINFO_OFFSET UNITYSDK_OFFSET(0xD991A50)
#define FEBUCCI_UI_CORE_CHARACTERDATA_UPDATEINTENSITY_OFFSET UNITYSDK_OFFSET(0xD9918F0)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int CharacterData_TypeDefinitionIndex = 60104;

	struct alignas(4) CharacterData
	{
		::Febucci::UI::Core::CharInfo info; // 0x10
		::System::Int32 index; // 0x24
		::System::Int32 wordIndex; // 0x28
		::System::Boolean isVisible; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single passedTime; // 0x30
		::System::Single uniformIntensity; // 0x34
		::Febucci::UI::Core::MeshData source; // 0x38
		::Febucci::UI::Core::MeshData current; // 0x48

		::System::Void UpdateIntensity(::System::Single EA314F2F282AB261)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_CHARACTERDATA_UPDATEINTENSITY_OFFSET))(this, EA314F2F282AB261);
		}

		::System::Void ResetAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_CHARACTERDATA_RESETANIMATION_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_CHARACTERDATA_HIDE_OFFSET))(this);
		}

		::System::Void ResetInfo(::System::Int32 A9C7618D29BF4DC0, ::System::Boolean F2DED3FA90A145E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_CHARACTERDATA_RESETINFO_OFFSET))(this, A9C7618D29BF4DC0, F2DED3FA90A145E1);
		}
	};
}
