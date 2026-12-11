#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A3BAB837093FF47F.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class LCMove; }

#define FD1850105D4DC0A2_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xA8899C0)
#define FD1850105D4DC0A2_B7355FBADDF2BD2C_OFFSET UNITYSDK_OFFSET(0xA889770)
#define FD1850105D4DC0A2_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0xA8899B0)
#define FD1850105D4DC0A2_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA8896D0)
#define FD1850105D4DC0A2__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8896A0)
#define FD1850105D4DC0A2__CTOR_OFFSET UNITYSDK_OFFSET(0xA8896B0)

inline static constexpr unsigned int FD1850105D4DC0A2_TypeDefinitionIndex = 3361;

class FD1850105D4DC0A2 : public ::A3BAB837093FF47F
{
public:
	static ::System::Single* StaticGet_ADE4C781245AD272()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FD1850105D4DC0A2_TypeDefinitionIndex)->GetStaticField(0x7734, 1);
	}
	::miHoYo::HYG::Entities::LCMove* A8576E6D5DE99AD6; // 0x28
	::miHoYo::HYG::Entities::Entity A9177DDF8C3E0C7A; // 0x30
	::System::Single E91E3C2312557CFE; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FD1850105D4DC0A2__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD1850105D4DC0A2__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD1850105D4DC0A2_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void B7355FBADDF2BD2C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD1850105D4DC0A2_B7355FBADDF2BD2C_OFFSET))(this);
	}

	::System::Void BADDD21668EA8F40()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD1850105D4DC0A2_BADDD21668EA8F40_OFFSET))(this);
	}

	::System::Boolean AAF6F7449369C67D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FD1850105D4DC0A2_AAF6F7449369C67D_OFFSET))(this);
	}
};
