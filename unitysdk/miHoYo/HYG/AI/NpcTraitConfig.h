#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcTraitAxis.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NpcTraitAxisConfig; }

#define MIHOYO_HYG_AI_NPCTRAITCONFIG_FINITE_OFFSET UNITYSDK_OFFSET(0xA879EE0)
#define MIHOYO_HYG_AI_NPCTRAITCONFIG_GETAXIS_OFFSET UNITYSDK_OFFSET(0xA87A360)
#define MIHOYO_HYG_AI_NPCTRAITCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA87A600)
#define MIHOYO_HYG_AI_NPCTRAITCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA87A640)
#define MIHOYO_HYG_AI_NPCTRAITCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA87A4E0)
#define MIHOYO_HYG_AI_NPCTRAITCONFIG_VALIDATE_OFFSET UNITYSDK_OFFSET(0xA8798C0)
#define MIHOYO_HYG_AI_NPCTRAITCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA879FA0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcTraitConfig_TypeDefinitionIndex = 3342;

	class NpcTraitConfig : public ::System::Object
	{
	public:
		// static const ::System::String* ResourcePath; // 0x0
		::System::UInt32 npcId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* description; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcTraitAxisConfig*>* axes; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCTRAITCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean Validate(::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCTRAITCONFIG_VALIDATE_OFFSET))(this, BF2D9C596B514F72);
		}

		::miHoYo::HYG::AI::NpcTraitAxisConfig* GetAxis(::miHoYo::HYG::AI::NpcTraitAxis EC12E2CAB40B9172)
		{
			return ((::miHoYo::HYG::AI::NpcTraitAxisConfig*(*)(::PVOID, ::miHoYo::HYG::AI::NpcTraitAxis))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCTRAITCONFIG_GETAXIS_OFFSET))(this, EC12E2CAB40B9172);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCTRAITCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean Finite(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCTRAITCONFIG_FINITE_OFFSET))(E195662459BB85EA);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCTRAITCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCTRAITCONFIG_GET_KEY_OFFSET))(this);
		}
	};
}
