#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/miHoYo/HYG/Entities/AuthorityUidDataComponent.h"

namespace System { class Object; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BUILDAUTHORITYDEPENDENCIESJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x9A0DF50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_BuildAuthorityDependenciesJob_TypeDefinitionIndex = 22199;

	struct alignas(8) GameplayUtilities_BuildAuthorityDependenciesJob
	{
		::Unity::Collections::NativeArray_1<::System::UInt64> indexes; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::miHoYo::HYG::Entities::AuthorityUidDataComponent> values; // 0x20
		::System::Byte _padding1[0x8];
		::System::Object* mappings; // 0x30

		::System::Void Execute(::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BUILDAUTHORITYDEPENDENCIESJOB_EXECUTE_OFFSET))(this, B767C25FFE5994C1, A8641AFB2F850245);
		}
	};
}
