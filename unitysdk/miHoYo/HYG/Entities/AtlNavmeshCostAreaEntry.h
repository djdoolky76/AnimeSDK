#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace miHoYo::HYG::Entities { class AtlCostAreaShapeData; }

#define MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_GET_ATLTAG_OFFSET UNITYSDK_OFFSET(0xA301E40)
#define MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA301920)
#define MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA301900)
#define MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_GET_SHAPEDATABYAVATARSHAPE_OFFSET UNITYSDK_OFFSET(0xA301E30)
#define MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA301970)
#define MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_TRYGETSHAPEDATA_OFFSET UNITYSDK_OFFSET(0xA301A80)
#define MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_VALIDATE_OFFSET UNITYSDK_OFFSET(0xA301C50)
#define MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA301BD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AtlNavmeshCostAreaEntry_TypeDefinitionIndex = 24545;

	class AtlNavmeshCostAreaEntry : public ::System::Object
	{
	public:
		::System::UInt32 _id; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _atlTag; // 0x14
		::System::Collections::Generic::Dictionary_2<::AvatarShapType, ::miHoYo::HYG::Entities::AtlCostAreaShapeData*>* _shapeDataByAvatarShape; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY__CTOR_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean TryGetShapeData(::AvatarShapType F0A924E90848D284, ::miHoYo::HYG::Entities::AtlCostAreaShapeData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::AvatarShapType, ::miHoYo::HYG::Entities::AtlCostAreaShapeData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_TRYGETSHAPEDATA_OFFSET))(this, F0A924E90848D284, AB86B43DFE29D347);
		}

		::System::Void Validate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_VALIDATE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::AvatarShapType, ::miHoYo::HYG::Entities::AtlCostAreaShapeData*>* get_ShapeDataByAvatarShape()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::AvatarShapType, ::miHoYo::HYG::Entities::AtlCostAreaShapeData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_GET_SHAPEDATABYAVATARSHAPE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_AtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLNAVMESHCOSTAREAENTRY_GET_ATLTAG_OFFSET))(this);
		}
	};
}
