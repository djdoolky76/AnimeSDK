#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define PV_MONOPVNPCVISUAL_GETALLNPCCLOTH_OFFSET UNITYSDK_OFFSET(0xC6D0000)
#define PV_MONOPVNPCVISUAL_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xC6D0880)
#define PV_MONOPVNPCVISUAL_INITENTITY_OFFSET UNITYSDK_OFFSET(0xC6D0DC0)
#define PV_MONOPVNPCVISUAL_INITTEXTMAPONLY_OFFSET UNITYSDK_OFFSET(0xC6D0B70)
#define PV_MONOPVNPCVISUAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC6CFBB0)
#define PV_MONOPVNPCVISUAL_ONREMOVEAVATARCHANGED_OFFSET UNITYSDK_OFFSET(0xC6D0A60)
#define PV_MONOPVNPCVISUAL_PUTONCLOTH_OFFSET UNITYSDK_OFFSET(0xC6D0890)
#define PV_MONOPVNPCVISUAL_REPLACENEW_OFFSET UNITYSDK_OFFSET(0xC6D0C20)
#define PV_MONOPVNPCVISUAL_SETCONFIG_OFFSET UNITYSDK_OFFSET(0xC6D0F90)
#define PV_MONOPVNPCVISUAL_WEARABLECURRENT_OFFSET UNITYSDK_OFFSET(0xC6CFE10)
#define PV_MONOPVNPCVISUAL__CTOR_OFFSET UNITYSDK_OFFSET(0xC6CFFE0)

namespace PV
{
	inline static constexpr unsigned int MonoPVNPCVisual_TypeDefinitionIndex = 13835;

	class MonoPVNPCVisual : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 _configID; // 0x20
		::System::Boolean removeAvatar; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 wearable; // 0x28
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Entities::Entity _npcEntity; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL_ONENABLE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>* GetAllNPCCloth()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL_GETALLNPCCLOTH_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void PutOnCloth()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL_PUTONCLOTH_OFFSET))(this);
		}

		::System::Void OnRemoveAvatarChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL_ONREMOVEAVATARCHANGED_OFFSET))(this);
		}

		static ::System::Void InitTextMapOnly()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL_INITTEXTMAPONLY_OFFSET))();
		}

		::System::Void WearableCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL_WEARABLECURRENT_OFFSET))(this);
		}

		::System::Void ReplaceNew()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL_REPLACENEW_OFFSET))(this);
		}

		::System::Void InitEntity(::miHoYo::HYG::Entities::Entity E6D56F1028422746)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL_INITENTITY_OFFSET))(this, E6D56F1028422746);
		}

		::System::Void SetConfig(::System::UInt32 EF4CB2CFB7C5F6D8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVNPCVISUAL_SETCONFIG_OFFSET))(this, EF4CB2CFB7C5F6D8);
		}
	};
}
