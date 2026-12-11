#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_MESHSPACETOPBONECONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x9AE3ED0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACETOPBONECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AE3DB0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACETOPBONECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9AE3EC0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MeshSpaceTopBoneConfig_TypeDefinitionIndex = 2386;

	class MeshSpaceTopBoneConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::MaskOption maskOption; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* boneNames; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACETOPBONECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACETOPBONECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACETOPBONECONFIG_GET_NAME_OFFSET))(this);
		}
	};
}
