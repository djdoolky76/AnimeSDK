#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"

#define AAC915CB6218FC80_B23B501EF491D422_OFFSET UNITYSDK_OFFSET(0xCBCB300)
#define AAC915CB6218FC80_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xCBCB310)
#define AAC915CB6218FC80_ED38C89BD2C5DB39_OFFSET UNITYSDK_OFFSET(0xCBCB3B0)
#define AAC915CB6218FC80__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCB2E0)

inline static constexpr unsigned int AAC915CB6218FC80_TypeDefinitionIndex = 15587;

class AAC915CB6218FC80 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Int32 FF04BF195949FAF5; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC915CB6218FC80__CTOR_OFFSET))(this);
	}

	::System::Int32 B23B501EF491D422()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC915CB6218FC80_B23B501EF491D422_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC915CB6218FC80_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void ED38C89BD2C5DB39(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AAC915CB6218FC80_ED38C89BD2C5DB39_OFFSET))(this, E195662459BB85EA);
	}
};
