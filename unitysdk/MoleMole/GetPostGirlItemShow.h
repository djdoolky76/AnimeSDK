#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class LLCDNGJDBDO;

#define MOLEMOLE_GETPOSTGIRLITEMSHOW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1AD399A0)
#define MOLEMOLE_GETPOSTGIRLITEMSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x1AD39C20)
#define MOLEMOLE_GETPOSTGIRLITEMSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD399B0)

namespace MoleMole
{
	inline static constexpr unsigned int GetPostGirlItemShow_TypeDefinitionIndex = 57990;

	class GetPostGirlItemShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::LLCDNGJDBDO* Item; // 0x28

		::System::Void _ctor(::LLCDNGJDBDO* itemData)
		{
			return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MOLEMOLE_GETPOSTGIRLITEMSHOW__CTOR_OFFSET))(this, itemData);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETPOSTGIRLITEMSHOW_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETPOSTGIRLITEMSHOW_ONPROCESS_OFFSET))(this);
		}
	};
}
