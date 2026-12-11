#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Type; }
namespace UnityEngine { class Transform; }

#define BA5A185C858E60E5_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xBFADF50)
#define BA5A185C858E60E5__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBFADF70)
#define BA5A185C858E60E5__CTOR_OFFSET UNITYSDK_OFFSET(0xBFADF60)

inline static constexpr unsigned int BA5A185C858E60E5_TypeDefinitionIndex = 1207;

class BA5A185C858E60E5 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::UnityEngine::Transform* B663DF66B46AC345; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564; // 0x18
	::System::Single F4844B65682B98AA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA5A185C858E60E5__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::UnityEngine::Transform* B663DF66B46AC345, ::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564, ::System::Single F4844B65682B98AA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Single))((::PBYTE)hIl2Cpp + BA5A185C858E60E5__CTOR_1_OFFSET))(this, B663DF66B46AC345, AE3EDE2EB4DC8564, F4844B65682B98AA);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA5A185C858E60E5_ED3199A04D460530_OFFSET))(this);
	}
};
