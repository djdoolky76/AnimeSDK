#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B110E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9B11120)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__GETCHECKINBIRTHDAYNPCSINDAYS_B__171_0_OFFSET UNITYSDK_OFFSET(0x9B11140)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__SENDATTRACTIONFINISHREQ_B__125_0_OFFSET UNITYSDK_OFFSET(0x9B11130)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Npc___c_TypeDefinitionIndex = 22240;

	class GameplayUtilities_Npc___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Npc___c_TypeDefinitionIndex)->GetStaticField(0x8BB8, 2);
		}
		static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::UInt32>>** StaticGet___9__171_0()
		{
			return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::UInt32>>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Npc___c_TypeDefinitionIndex)->GetStaticField(0x8BC0, 2);
		}
		static ::System::Action_1<::System::Boolean>** StaticGet___9__125_0()
		{
			return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Npc___c_TypeDefinitionIndex)->GetStaticField(0x8BC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__CTOR_OFFSET))(this);
		}

		::System::Void _SendAttractionFinishReq_b__125_0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__SENDATTRACTIONFINISHREQ_B__125_0_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Int32 _GetCheckinBirthdayNpcsInDays_b__171_0(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::UInt32> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::UInt32> E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::UInt32>, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__GETCHECKINBIRTHDAYNPCSINDAYS_B__171_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
