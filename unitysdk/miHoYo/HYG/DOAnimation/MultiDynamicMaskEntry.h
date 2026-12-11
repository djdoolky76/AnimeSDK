#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class MeshSpaceRotationOverrideConfig; }

#define MIHOYO_HYG_DOANIMATION_MULTIDYNAMICMASKENTRY_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x8877010)
#define MIHOYO_HYG_DOANIMATION_MULTIDYNAMICMASKENTRY_GET_TAGDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x8876FB0)
#define MIHOYO_HYG_DOANIMATION_MULTIDYNAMICMASKENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8876E80)
#define MIHOYO_HYG_DOANIMATION_MULTIDYNAMICMASKENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x8876E70)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MultiDynamicMaskEntry_TypeDefinitionIndex = 19459;

	class MultiDynamicMaskEntry : public ::System::Object
	{
	public:
		::System::Boolean check; // 0x10
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x14
		::miHoYo::HYG::MaskOption maskOption; // 0x18
		::System::Single maskChainWeight; // 0x1C
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>* meshSpaceRotationOverrides; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MULTIDYNAMICMASKENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MULTIDYNAMICMASKENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_TagDisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MULTIDYNAMICMASKENTRY_GET_TAGDISPLAYNAME_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MULTIDYNAMICMASKENTRY_GET_DISPLAYNAME_OFFSET))(this);
		}
	};
}
