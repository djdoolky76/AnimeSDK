#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CodexDataNotify_Types_UpdateType.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_CODEXUPDATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FD190)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexUpdateData_TypeDefinitionIndex = 11957;

	class CodexUpdateData : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* NewlyUnlockedTreeSeasons; // 0x10
		::System::Boolean IsStarUpgrade; // 0x18
		::System::Boolean IsNewColorVariant; // 0x19
		::System::Boolean IsNewMaxSize; // 0x1A
		::System::Byte _padding0[0x1];
		::System::UInt32 Id; // 0x1C
		::Proto::CodexDataNotify_Types_UpdateType Type; // 0x20
		::System::UInt32 NewMaxStars; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXUPDATEDATA__CTOR_OFFSET))(this);
		}
	};
}
