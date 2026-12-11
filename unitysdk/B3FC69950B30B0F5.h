#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class Transform; }

#define B3FC69950B30B0F5_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xB297160)
#define B3FC69950B30B0F5__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB297200)
#define B3FC69950B30B0F5__CTOR_OFFSET UNITYSDK_OFFSET(0xB297170)

inline static constexpr unsigned int B3FC69950B30B0F5_TypeDefinitionIndex = 6924;

class B3FC69950B30B0F5 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	static ::System::Int32* StaticGet_E2AB88F0045AD836()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B3FC69950B30B0F5_TypeDefinitionIndex)->GetStaticField(0x7D10, 1);
	}
	::System::String* F0AEDE923F33A101; // 0x10
	::UnityEngine::Transform* E3528DD04464D710; // 0x18
	::System::Single A0A7F9BE299F7487; // 0x20
	::System::Int32 F91819856C862CCF; // 0x24
	::System::Boolean F8CCF9B34ED9FF62; // 0x28
	::System::Boolean F206E920D6DAECC9; // 0x29
	::System::Byte _padding0[0x2];
	::miHoYo::HYG::GameplayTags::GameplayTag F163BE22DEB7EFF9; // 0x2C
	::UnityEngine::Quaternion A8BBEC9F0CF89E36; // 0x30
	::System::Single AF88131109E22B8B; // 0x40
	::UnityEngine::Vector3 FF87E19640DD54E9; // 0x44
	::System::UInt32 BE9DCBDC2AB27370; // 0x50

	::System::Void _ctor(::System::String* F0AEDE923F33A101, ::UnityEngine::Transform* EA4F97DD668BF1E6, ::miHoYo::HYG::GameplayTags::GameplayTag F163BE22DEB7EFF9, ::System::Single A0A7F9BE299F7487, ::System::Single AF88131109E22B8B, ::UnityEngine::Vector3 FF87E19640DD54E9, ::UnityEngine::Quaternion A8BBEC9F0CF89E36)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + B3FC69950B30B0F5__CTOR_OFFSET))(this, F0AEDE923F33A101, EA4F97DD668BF1E6, F163BE22DEB7EFF9, A0A7F9BE299F7487, AF88131109E22B8B, FF87E19640DD54E9, A8BBEC9F0CF89E36);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3FC69950B30B0F5__CTOR_1_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B3FC69950B30B0F5_ED3199A04D460530_OFFSET))(this);
	}
};
