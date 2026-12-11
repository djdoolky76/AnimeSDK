#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_GETEXHITCOLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x9A0E9A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_GETEXHITCONFIGID_OFFSET UNITYSDK_OFFSET(0x9A0E7F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_GETEXHITITEMGUID_OFFSET UNITYSDK_OFFSET(0x9A0E720)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_GETEXHITSCALE_OFFSET UNITYSDK_OFFSET(0x9A0EBF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_ISEXHIBITISFISH_OFFSET UNITYSDK_OFFSET(0x9A0EF40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_ISEXHIBITISFRUITSCROP_OFFSET UNITYSDK_OFFSET(0x9A0F1C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_ISEXHIBITISINSECT_OFFSET UNITYSDK_OFFSET(0x9A0F080)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_ISEXHIBITSEALIFE_OFFSET UNITYSDK_OFFSET(0x9A0EE00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_REMOVETRIGGER_OFFSET UNITYSDK_OFFSET(0x9A0F300)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_SENDTAKEBACKEVENT_OFFSET UNITYSDK_OFFSET(0x9A0F3E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_STARTEXHIBIT_OFFSET UNITYSDK_OFFSET(0x9A0DFF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_STOPEXHIBIT_OFFSET UNITYSDK_OFFSET(0x9A0E490)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_TRYGETSPCOLORID_OFFSET UNITYSDK_OFFSET(0x9A0EB50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x9A0F8C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Exhibition_TypeDefinitionIndex = 22201;

	class GameplayUtilities_Exhibition : public ::System::Object
	{
	public:
		static ::System::String** StaticGet__exHibitAbilityName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Exhibition_TypeDefinitionIndex)->GetStaticField(0x8A78, 2);
		}
		static ::System::Int32* StaticGet__exHibitTriggerId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Exhibition_TypeDefinitionIndex)->GetStaticField(0x6908, 1);
		}
		static ::System::Boolean* StaticGet__exHibitLevelListenerRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Exhibition_TypeDefinitionIndex)->GetStaticField(0x690C, 1);
		}
		static ::System::UInt64* StaticGet__exHibitItemGuid()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Exhibition_TypeDefinitionIndex)->GetStaticField(0x6910, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION__CCTOR_OFFSET))();
		}

		static ::System::Void StartExHiBit(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_STARTEXHIBIT_OFFSET))(FACD45542242DFC4);
		}

		static ::System::UInt64 GetExhitItemGuid()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_GETEXHITITEMGUID_OFFSET))();
		}

		static ::System::UInt32 GetExhitConfigId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_GETEXHITCONFIGID_OFFSET))();
		}

		static ::System::UInt32 GetExhitColorVariantId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_GETEXHITCOLORVARIANTID_OFFSET))();
		}

		static ::System::UInt32 TryGetSpColorId(::System::UInt32 A772B446D3E68EC5, ::System::Boolean FD69D951BEFE28BE)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_TRYGETSPCOLORID_OFFSET))(A772B446D3E68EC5, FD69D951BEFE28BE);
		}

		static ::System::Single GetExhitScale()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_GETEXHITSCALE_OFFSET))();
		}

		static ::System::Boolean IsExHibitSeaLife()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_ISEXHIBITSEALIFE_OFFSET))();
		}

		static ::System::Boolean IsExHibitIsFish()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_ISEXHIBITISFISH_OFFSET))();
		}

		static ::System::Boolean IsExHibitIsInsect()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_ISEXHIBITISINSECT_OFFSET))();
		}

		static ::System::Boolean IsExHibitIsFruitsCrop()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_ISEXHIBITISFRUITSCROP_OFFSET))();
		}

		static ::System::Void RemoveTrigger(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_REMOVETRIGGER_OFFSET))(B57A48BA7F25F541);
		}

		static ::System::Void SendTakeBackEvent(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_SENDTAKEBACKEVENT_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void StopExHiBit()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_EXHIBITION_STOPEXHIBIT_OFFSET))();
		}
	};
}
