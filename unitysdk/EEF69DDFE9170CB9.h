#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class String; }
namespace System { class Type; }

#define EEF69DDFE9170CB9_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x9D1E670)
#define EEF69DDFE9170CB9__CTOR_OFFSET UNITYSDK_OFFSET(0x9D1E640)

inline static constexpr unsigned int EEF69DDFE9170CB9_TypeDefinitionIndex = 22818;

class EEF69DDFE9170CB9 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::String* FD3E61C9A5E57BAA; // 0x10
	::UnityEngine::Vector3 F47DD6915295BA15; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEF69DDFE9170CB9__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEF69DDFE9170CB9_ED3199A04D460530_OFFSET))(this);
	}
};
