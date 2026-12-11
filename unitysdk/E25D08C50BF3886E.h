#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

#define E25D08C50BF3886E_A267359A21F42B5D_OFFSET UNITYSDK_OFFSET(0x983A7F0)
#define E25D08C50BF3886E_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x983A6A0)
#define E25D08C50BF3886E_BA783C4D23E7B801_OFFSET UNITYSDK_OFFSET(0x983A710)
#define E25D08C50BF3886E_BD954EC013F18995_OFFSET UNITYSDK_OFFSET(0x983A6B0)
#define E25D08C50BF3886E_F24AB54696311872_OFFSET UNITYSDK_OFFSET(0x983A700)
#define E25D08C50BF3886E_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x983A800)
#define E25D08C50BF3886E_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x983A720)
#define E25D08C50BF3886E__CTOR_OFFSET UNITYSDK_OFFSET(0x983A6C0)

inline static constexpr unsigned int E25D08C50BF3886E_TypeDefinitionIndex = 21781;

class E25D08C50BF3886E : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Boolean E088A694A566E3C9; // 0x58
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity BD1AA428B9D1305A; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E25D08C50BF3886E__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E25D08C50BF3886E_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void BD954EC013F18995(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E25D08C50BF3886E_BD954EC013F18995_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F24AB54696311872(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E25D08C50BF3886E_F24AB54696311872_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity BA783C4D23E7B801()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E25D08C50BF3886E_BA783C4D23E7B801_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E25D08C50BF3886E_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean A267359A21F42B5D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E25D08C50BF3886E_A267359A21F42B5D_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::Entities::Entity EF161BAA3C9EB0E2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E25D08C50BF3886E_F86C5D467503C278_OFFSET))(this, EF161BAA3C9EB0E2);
	}
};
