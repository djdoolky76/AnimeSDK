#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace miHoYo::HYG::Entities { class BestFriendBoatingConfig; }

#define AE7E81EB4AACE65B_EBA7A5A362AC51EE_OFFSET UNITYSDK_OFFSET(0x984B090)
#define AE7E81EB4AACE65B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x984B0F0)
#define AE7E81EB4AACE65B_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x984B330)
#define AE7E81EB4AACE65B__CCTOR_OFFSET UNITYSDK_OFFSET(0x984B2E0)
#define AE7E81EB4AACE65B__CTOR_OFFSET UNITYSDK_OFFSET(0x984B080)

inline static constexpr unsigned int AE7E81EB4AACE65B_TypeDefinitionIndex = 21821;

class AE7E81EB4AACE65B : public ::miHoYo::HYG::ConfigDatabase
{
public:
	static ::miHoYo::HYG::Entities::BestFriendBoatingConfig** StaticGet_F6A081D0B520ADEB()
	{
		return (::miHoYo::HYG::Entities::BestFriendBoatingConfig**)Il2CppClass::FromTypeDefinitionIndex(AE7E81EB4AACE65B_TypeDefinitionIndex)->GetStaticField(0x7FD0, 2);
	}
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::miHoYo::HYG::Entities::BestFriendBoatingConfig* FC5DBCD28652AF26; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE7E81EB4AACE65B__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AE7E81EB4AACE65B__CCTOR_OFFSET))();
	}

	::miHoYo::HYG::Entities::BestFriendBoatingConfig* EBA7A5A362AC51EE()
	{
		return ((::miHoYo::HYG::Entities::BestFriendBoatingConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AE7E81EB4AACE65B_EBA7A5A362AC51EE_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE7E81EB4AACE65B_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE7E81EB4AACE65B_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
