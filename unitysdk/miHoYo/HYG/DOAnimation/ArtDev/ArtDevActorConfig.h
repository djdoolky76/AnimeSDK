#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/ArtDev/ArtDevActorConfigType.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GETALLNPCID_OFFSET UNITYSDK_OFFSET(0xC8FB830)
#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GET_ISAVATAR_OFFSET UNITYSDK_OFFSET(0xC8FB740)
#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GET_ISENTITY_OFFSET UNITYSDK_OFFSET(0xC8FB820)
#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GET_ISNPC_OFFSET UNITYSDK_OFFSET(0xC8FBE80)
#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xC8FBE90)
#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GET_ISPREFAB_OFFSET UNITYSDK_OFFSET(0xC8FB750)
#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8FBEA0)
#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_ONCHANGED_OFFSET UNITYSDK_OFFSET(0xC8FB760)
#define MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC8FBE70)

namespace miHoYo::HYG::DOAnimation::ArtDev
{
	inline static constexpr unsigned int ArtDevActorConfig_TypeDefinitionIndex = 14829;

	class ArtDevActorConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::ArtDev::ArtDevActorConfigType type; // 0x10
		::System::Byte _padding0[0x4];
		::System::Action* OnSettingChanged; // 0x18
		::System::UInt32 NPCID; // 0x20
		::System::Boolean useHoldable; // 0x24
		::System::Byte _padding1[0x3];
		::System::UInt32 holdableID; // 0x28
		::System::Boolean enableCloth; // 0x2C
		::System::Byte _padding2[0x3];
		::System::UInt32 configID; // 0x30
		::System::Boolean useCustomType; // 0x34
		::System::Byte _padding3[0x3];
		::System::UInt32 customType; // 0x38
		::System::Byte _padding4[0x4];
		::System::String* assetPath; // 0x40
		::System::Boolean useBindingPoint; // 0x48
		::System::Byte _padding5[0x7];
		::miHoYo::HYG::Entities::BindingPointSelector bindingPoint; // 0x50
		::System::Boolean useStringBinding; // 0x88
		::System::Byte _padding6[0x7];
		::System::String* stringBinding; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsAvatar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GET_ISAVATAR_OFFSET))(this);
		}

		::System::Boolean get_IsPrefab()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GET_ISPREFAB_OFFSET))(this);
		}

		::System::Void OnChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_ONCHANGED_OFFSET))(this);
		}

		::System::Boolean get_IsEntity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GET_ISENTITY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetAllNPCID()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GETALLNPCID_OFFSET))(this);
		}

		::System::Boolean get_IsNPC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GET_ISNPC_OFFSET))(this);
		}

		::System::Boolean get_IsPlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_GET_ISPLAYER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ARTDEV_ARTDEVACTORCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
