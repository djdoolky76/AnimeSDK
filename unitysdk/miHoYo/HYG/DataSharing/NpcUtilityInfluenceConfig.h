#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class NpcUtilityInfluenceBehavior; }

#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_COUNTNEARBYBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xA44EF20)
#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_FINITENONNEGATIVE_OFFSET UNITYSDK_OFFSET(0xA44F6D0)
#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_GETCOEFFICIENT_OFFSET UNITYSDK_OFFSET(0xA4507A0)
#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA44F7A0)
#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA44F7E0)
#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_HASTERRAIN_OFFSET UNITYSDK_OFFSET(0xA44ED30)
#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA450AC0)
#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_TRYPARSE_OFFSET UNITYSDK_OFFSET(0xA4500F0)
#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_TRYVALIDATE_OFFSET UNITYSDK_OFFSET(0xA44FAA0)
#define MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA44F800)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcUtilityInfluenceConfig_TypeDefinitionIndex = 24904;

	class NpcUtilityInfluenceConfig : public ::System::Object
	{
	public:
		// static const ::System::String* ResourcePath; // 0x0
		::System::UInt32 npcId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* description; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcUtilityInfluenceBehavior*>* behaviors; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Boolean HasTerrain(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::BlockTerrainTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::BlockTerrainTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_HASTERRAIN_OFFSET))(B57A48BA7F25F541, AF861BD530DB4C30);
		}

		static ::System::Int32 CountNearbyBehavior(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::GameplayTags::GameplayTag E33F26CC72C279EE, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_COUNTNEARBYBEHAVIOR_OFFSET))(B57A48BA7F25F541, E33F26CC72C279EE, AD4685B9D31C01D3);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_GET_KEY_OFFSET))(this);
		}

		static ::System::Boolean FiniteNonNegative(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_FINITENONNEGATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryValidate(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUtilityInfluenceConfig*>* A22CD886C1C39A99, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUtilityInfluenceConfig*>*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_TRYVALIDATE_OFFSET))(A22CD886C1C39A99, BF2D9C596B514F72);
		}

		static ::System::Boolean TryParse(::System::String* A218E90267692F4A, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUtilityInfluenceConfig*>*& EA4F97DD668BF1E6, ::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUtilityInfluenceConfig*>*&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_TRYPARSE_OFFSET))(A218E90267692F4A, EA4F97DD668BF1E6, BF2D9C596B514F72);
		}

		static ::System::Single GetCoefficient(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::GameplayTags::GameplayTag E33F26CC72C279EE, ::System::Int32 E5BF7136563FAB18)
		{
			return ((::System::Single(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_GETCOEFFICIENT_OFFSET))(B5E838D11F7E6DA5, E33F26CC72C279EE, E5BF7136563FAB18);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCUTILITYINFLUENCECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
