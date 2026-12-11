#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Type; }
namespace UnityEngine { class Transform; }

#define B21A0045435A0633_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xD474490)
#define B21A0045435A0633__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD474480)
#define B21A0045435A0633__CTOR_OFFSET UNITYSDK_OFFSET(0xD474470)

inline static constexpr unsigned int B21A0045435A0633_TypeDefinitionIndex = 18581;

class B21A0045435A0633 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::UnityEngine::Transform* B663DF66B46AC345; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564; // 0x18
	::System::UInt32 A798D77589A1327C; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B21A0045435A0633__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::UnityEngine::Transform* B663DF66B46AC345, ::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt32))((::PBYTE)hIl2Cpp + B21A0045435A0633__CTOR_1_OFFSET))(this, B663DF66B46AC345, AE3EDE2EB4DC8564, A798D77589A1327C);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B21A0045435A0633_ED3199A04D460530_OFFSET))(this);
	}
};
