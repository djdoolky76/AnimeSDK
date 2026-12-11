#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_COMPANIONSTAR_ARCHPORADDITIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5C0A10)
#define MIHOYO_HYG_COMPANIONSTAR_ARCHPORADDITIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC5C0A00)

namespace miHoYo::HYG::CompanionStar
{
	inline static constexpr unsigned int ArchporAdditionData_TypeDefinitionIndex = 13350;

	class ArchporAdditionData : public ::System::Object
	{
	public:
		::System::UInt32 dataId; // 0x10
		::UnityEngine::Vector3 aqiPos; // 0x14
		::System::UInt32 id; // 0x20
		::System::UInt32 editorGuid; // 0x24
		::System::UInt32 additionCount; // 0x28
		::System::UInt32 count; // 0x2C
		::System::UInt64 ownerGuid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTAR_ARCHPORADDITIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTAR_ARCHPORADDITIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
