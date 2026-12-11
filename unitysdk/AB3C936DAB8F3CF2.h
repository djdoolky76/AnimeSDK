#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F73F8B258C06C18F.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolCfg.h"

namespace UnityEngine { class GameObject; }

#define AB3C936DAB8F3CF2_B87623D4C3C76473_OFFSET UNITYSDK_OFFSET(0x9EA6250)
#define AB3C936DAB8F3CF2_BD1707D93F33B78F_OFFSET UNITYSDK_OFFSET(0x9EA62A0)
#define AB3C936DAB8F3CF2_F2C5F0D2B83A8133_OFFSET UNITYSDK_OFFSET(0x9EA6240)
#define AB3C936DAB8F3CF2__CCTOR_OFFSET UNITYSDK_OFFSET(0x9EA62B0)

inline static constexpr unsigned int AB3C936DAB8F3CF2_TypeDefinitionIndex = 23267;

struct alignas(8) AB3C936DAB8F3CF2
{
	static ::AB3C936DAB8F3CF2* StaticGet_AA9F9C8EA62F1244()
	{
		return (::AB3C936DAB8F3CF2*)Il2CppClass::FromTypeDefinitionIndex(AB3C936DAB8F3CF2_TypeDefinitionIndex)->GetStaticField(0x9528, 2);
	}
	::F73F8B258C06C18F EA69CC1FE47B0EBF; // 0x10
	::System::Boolean B2D794FEBF9B6E81; // 0x20
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity BCC19E92DCCE25D0; // 0x28
	::UnityEngine::GameObject* B29B3FFC44E891EE; // 0x38
	::miHoYo::HYG::Entities::ToolCfg A9FF222B598023D1; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB3C936DAB8F3CF2__CCTOR_OFFSET))();
	}

	::System::UInt64 F2C5F0D2B83A8133()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3C936DAB8F3CF2_F2C5F0D2B83A8133_OFFSET))(this);
	}

	::F73F8B258C06C18F B87623D4C3C76473()
	{
		return ((::F73F8B258C06C18F(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3C936DAB8F3CF2_B87623D4C3C76473_OFFSET))(this);
	}

	::System::UInt32 BD1707D93F33B78F()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3C936DAB8F3CF2_BD1707D93F33B78F_OFFSET))(this);
	}
};
