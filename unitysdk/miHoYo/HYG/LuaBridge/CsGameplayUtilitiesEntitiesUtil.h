#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESENTITIESUTIL_GETALLLOCKEDENTITIES_OFFSET UNITYSDK_OFFSET(0x8885110)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESENTITIESUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x8885100)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesEntitiesUtil_TypeDefinitionIndex = 19486;

	class CsGameplayUtilitiesEntitiesUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESENTITIESUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>* GetAllLockedEntities(::System::UInt32 F487A868B19270ED)
		{
			return ((::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt64>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESENTITIESUTIL_GETALLLOCKEDENTITIES_OFFSET))(F487A868B19270ED);
		}
	};
}
