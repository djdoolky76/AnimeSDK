#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"

class EBD108B13962B034;

#define F51BCA34A56D53BC_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA7EC6A0)
#define F51BCA34A56D53BC_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA7EBE50)
#define F51BCA34A56D53BC_ED6A5F38D4E808E1_OFFSET UNITYSDK_OFFSET(0xA7EC320)
#define F51BCA34A56D53BC_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA7EC6B0)
#define F51BCA34A56D53BC_F068024A17B6A04C_OFFSET UNITYSDK_OFFSET(0xA7EBBF0)
#define F51BCA34A56D53BC_F4B6F80C5BA7AE4C_OFFSET UNITYSDK_OFFSET(0xA7EBE60)
#define F51BCA34A56D53BC_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA7EBB30)
#define F51BCA34A56D53BC__CTOR_OFFSET UNITYSDK_OFFSET(0xA7EC690)

inline static constexpr unsigned int F51BCA34A56D53BC_TypeDefinitionIndex = 3029;

class F51BCA34A56D53BC : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::EBD108B13962B034* A1E39A35271235FE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F51BCA34A56D53BC__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F51BCA34A56D53BC_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean F068024A17B6A04C(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + F51BCA34A56D53BC_F068024A17B6A04C_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F51BCA34A56D53BC_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F4B6F80C5BA7AE4C(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + F51BCA34A56D53BC_F4B6F80C5BA7AE4C_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F51BCA34A56D53BC_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F51BCA34A56D53BC_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void ED6A5F38D4E808E1(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + F51BCA34A56D53BC_ED6A5F38D4E808E1_OFFSET))(this, B3024CD6CFE45067);
	}
};
