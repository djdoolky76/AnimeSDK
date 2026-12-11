#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/HierarchyData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOACTIONDATABASERECORD_GETULONGKEY_OFFSET UNITYSDK_OFFSET(0xD1705C0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONDATABASERECORD_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0xD1707A0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONDATABASERECORD_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD1703E0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONDATABASERECORD_SETKEY_OFFSET UNITYSDK_OFFSET(0xD1704E0)
#define MIHOYO_HYG_DOANIMATION_DOACTIONDATABASERECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xD170720)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionDatabaseRecord_TypeDefinitionIndex = 17475;

	class DOActionDatabaseRecord : public ::miHoYo::HYG::DOAnimation::HierarchyData
	{
	public:
		// static const ::System::UInt64 InvalidKey = 0x0; // 0x0
		::System::String* key; // 0x20
		::System::UInt64 ulongKey; // 0x28
		::System::Boolean isRuntime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONDATABASERECORD__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONDATABASERECORD_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void SetKey(::System::Guid FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONDATABASERECORD_SETKEY_OFFSET))(this, FACD45542242DFC4);
		}

		static ::System::UInt64 GetUlongKey(::System::Guid FACD45542242DFC4)
		{
			return ((::System::UInt64(*)(::System::Guid))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONDATABASERECORD_GETULONGKEY_OFFSET))(FACD45542242DFC4);
		}

		::System::String* get_FileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONDATABASERECORD_GET_FILENAME_OFFSET))(this);
		}
	};
}
