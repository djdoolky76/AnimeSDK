#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define F121D2E6FF37C8CC_BBCD2F50417FA51F_OFFSET UNITYSDK_OFFSET(0xC5DEA30)
#define F121D2E6FF37C8CC__CCTOR_OFFSET UNITYSDK_OFFSET(0xC5DED20)
#define F121D2E6FF37C8CC__CTOR_OFFSET UNITYSDK_OFFSET(0xC5DEA20)

inline static constexpr unsigned int F121D2E6FF37C8CC_TypeDefinitionIndex = 13412;

class F121D2E6FF37C8CC : public ::System::Object
{
public:
	static ::F121D2E6FF37C8CC** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::F121D2E6FF37C8CC**)Il2CppClass::FromTypeDefinitionIndex(F121D2E6FF37C8CC_TypeDefinitionIndex)->GetStaticField(0xF710, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F121D2E6FF37C8CC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F121D2E6FF37C8CC__CCTOR_OFFSET))();
	}

	::System::Boolean BBCD2F50417FA51F(::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7, ::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + F121D2E6FF37C8CC_BBCD2F50417FA51F_OFFSET))(this, F40299133D2841E7, B5F9B0D59C9B2BF4);
	}
};
