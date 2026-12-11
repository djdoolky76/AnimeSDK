#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLAnimationInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStartInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOAModifier; }

#define MIHOYO_HYG_ENTITIES_ATLSTATEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0xD01B400)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ATLStateInfo_TypeDefinitionIndex = 1727;

	struct alignas(8) ATLStateInfo
	{
		static ::miHoYo::HYG::Entities::ATLStateInfo* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Entities::ATLStateInfo*)Il2CppClass::FromTypeDefinitionIndex(ATLStateInfo_TypeDefinitionIndex)->GetStaticField(0x8398, 2);
		}
		::System::Boolean isValid; // 0x10
		::System::Byte _padding0[0x7];
		::System::UInt64 guid; // 0x18
		::System::String* slotName; // 0x20
		::System::Int32 blockCount; // 0x28
		::miHoYo::HYG::ATL::ATLBlockInfo activeBlockInfo; // 0x2C
		::miHoYo::HYG::GameplayTags::GameplayTag stateTag; // 0x3C
		::miHoYo::HYG::GameplayTags::GameplayTag modifierTag; // 0x40
		::miHoYo::HYG::ATL::ATLStartInfo startInfo; // 0x44
		::System::Single length; // 0x4C
		::System::Single normalizedTime; // 0x50
		::System::Boolean hasAnyLoop; // 0x54
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::MaskOption resolvedMaskOption; // 0x58
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::ATL::ATLAnimationInfo>* animationInfos; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAModifier*>* activeModifier; // 0x68

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLSTATEINFO__CCTOR_OFFSET))();
		}
	};
}
