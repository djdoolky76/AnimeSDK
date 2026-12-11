#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities::ClothDetection { class BoneCollision; }

#define MIHOYO_HYG_ENTITIES_CLOTHDETECTION_SLOTTOBONECOLLISION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA807F20)
#define MIHOYO_HYG_ENTITIES_CLOTHDETECTION_SLOTTOBONECOLLISION_MIHOYO_HYG_IJSONOBJECTDESCRIBE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA807D90)
#define MIHOYO_HYG_ENTITIES_CLOTHDETECTION_SLOTTOBONECOLLISION__CTOR_OFFSET UNITYSDK_OFFSET(0xA807E90)

namespace miHoYo::HYG::Entities::ClothDetection
{
	inline static constexpr unsigned int SlotToBoneCollision_TypeDefinitionIndex = 3065;

	class SlotToBoneCollision : public ::System::Object
	{
	public:
		::System::Int32 slotId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ClothDetection::BoneCollision*>* boneCollisions; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOTHDETECTION_SLOTTOBONECOLLISION__CTOR_OFFSET))(this);
		}

		::System::String* miHoYo_HYG_IJsonObjectDescribe_get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOTHDETECTION_SLOTTOBONECOLLISION_MIHOYO_HYG_IJSONOBJECTDESCRIBE_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOTHDETECTION_SLOTTOBONECOLLISION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
