#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::GameplayTags { class PureTagNode; }

#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_GET_ALLNODES_OFFSET UNITYSDK_OFFSET(0xA701F40)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xA701F50)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xA701F60)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_GET_ROOTNODEIDS_OFFSET UNITYSDK_OFFSET(0xA701F80)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA701DE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_SET_ALLNODES_OFFSET UNITYSDK_OFFSET(0xA701DB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xA701F30)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xA701DD0)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_SET_ROOTNODEIDS_OFFSET UNITYSDK_OFFSET(0xA701F70)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE__CTOR_OFFSET UNITYSDK_OFFSET(0xA701DC0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int PureTagStructure_TypeDefinitionIndex = 25805;

	class PureTagStructure : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* _RootNodeIds_k__BackingField; // 0x10
		::System::String* _Name_k__BackingField; // 0x18
		::System::String* _Category_k__BackingField; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::PureTagNode*>* _AllNodes_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE__CTOR_OFFSET))(this);
		}

		::System::Void set_AllNodes(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::PureTagNode*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::PureTagNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_SET_ALLNODES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Category(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::PureTagNode*>* get_AllNodes()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::PureTagNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_GET_ALLNODES_OFFSET))(this);
		}

		::System::String* get_Category()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_GET_CATEGORY_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_GET_NAME_OFFSET))(this);
		}

		::System::Void set_RootNodeIds(::Il2CppArray<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_SET_ROOTNODEIDS_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::UInt32>* get_RootNodeIds()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGSTRUCTURE_GET_ROOTNODEIDS_OFFSET))(this);
		}
	};
}
