#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define B990CE8FF61830CB_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x9C5B700)
#define B990CE8FF61830CB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9C5B720)
#define B990CE8FF61830CB__CTOR_OFFSET UNITYSDK_OFFSET(0x9C5B710)

inline static constexpr unsigned int B990CE8FF61830CB_TypeDefinitionIndex = 22637;

class B990CE8FF61830CB : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* B14657CECD5DC7FF; // 0x10
	::System::String* B26A5E434881FCF1; // 0x18

	::System::Void _ctor(::System::String* B26A5E434881FCF1, ::System::Action_1<::UnityEngine::GameObject*>* B14657CECD5DC7FF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + B990CE8FF61830CB__CTOR_OFFSET))(this, B26A5E434881FCF1, B14657CECD5DC7FF);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B990CE8FF61830CB__CTOR_1_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B990CE8FF61830CB_ED3199A04D460530_OFFSET))(this);
	}
};
