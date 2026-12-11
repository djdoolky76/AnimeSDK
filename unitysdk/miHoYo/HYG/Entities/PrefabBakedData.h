#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_GET_ATLSKELETONTAG_OFFSET UNITYSDK_OFFSET(0xA09CEA0)
#define MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xA09CD40)
#define MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_GET_SOCKETS_OFFSET UNITYSDK_OFFSET(0xA09CD60)
#define MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA09CD70)
#define MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_SET_ATLSKELETONTAG_OFFSET UNITYSDK_OFFSET(0xA09CEB0)
#define MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_SET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xA09CE90)
#define MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_SET_SOCKETS_OFFSET UNITYSDK_OFFSET(0xA09CD30)
#define MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA09CD50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PrefabBakedData_TypeDefinitionIndex = 2574;

	class PrefabBakedData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _sockets_k__BackingField; // 0x10
		::System::String* _prefabPath_k__BackingField; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag _atlSkeletonTag_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_sockets(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_SET_SOCKETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_prefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_GET_PREFABPATH_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_sockets()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_GET_SOCKETS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_prefabPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_SET_PREFABPATH_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_atlSkeletonTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_GET_ATLSKELETONTAG_OFFSET))(this);
		}

		::System::Void set_atlSkeletonTag(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PREFABBAKEDDATA_SET_ATLSKELETONTAG_OFFSET))(this, E195662459BB85EA);
		}
	};
}
