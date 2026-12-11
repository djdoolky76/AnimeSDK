#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Display/DisplaySubtype.h"
#include "unitysdk/F348862B01437127.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class FurnitureDisplayConfig; }

#define F97F01A1CAF82880_AB24DB2B2EA0F8D4_OFFSET UNITYSDK_OFFSET(0x86837E0)
#define F97F01A1CAF82880_B3887091751EE3CA_OFFSET UNITYSDK_OFFSET(0x8683540)
#define F97F01A1CAF82880_ECFAB0D449AD8A1C_OFFSET UNITYSDK_OFFSET(0x8683640)
#define F97F01A1CAF82880_F473C42720020A5D_OFFSET UNITYSDK_OFFSET(0x8683A80)
#define F97F01A1CAF82880_F9F6FE485CD6FFF1_OFFSET UNITYSDK_OFFSET(0x8683920)

inline static constexpr unsigned int F97F01A1CAF82880_TypeDefinitionIndex = 1851;

class F97F01A1CAF82880 : public ::System::Object
{
public:
	static ::System::String* B3887091751EE3CA(::miHoYo::HYG::Entities::Entity F4CF42920D11D915, ::F348862B01437127 ACC27FDF5E202582)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Entities::Entity, ::F348862B01437127))((::PBYTE)hIl2Cpp + F97F01A1CAF82880_B3887091751EE3CA_OFFSET))(F4CF42920D11D915, ACC27FDF5E202582);
	}

	static ::miHoYo::HYG::Entities::FurnitureDisplayConfig* ECFAB0D449AD8A1C(::miHoYo::HYG::Entities::Entity F4CF42920D11D915)
	{
		return ((::miHoYo::HYG::Entities::FurnitureDisplayConfig*(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F97F01A1CAF82880_ECFAB0D449AD8A1C_OFFSET))(F4CF42920D11D915);
	}

	static ::System::String* AB24DB2B2EA0F8D4(::miHoYo::HYG::Entities::Entity F4CF42920D11D915, ::System::UInt32 A798D77589A1327C, ::F348862B01437127 ACC27FDF5E202582)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::F348862B01437127))((::PBYTE)hIl2Cpp + F97F01A1CAF82880_AB24DB2B2EA0F8D4_OFFSET))(F4CF42920D11D915, A798D77589A1327C, ACC27FDF5E202582);
	}

	static ::System::String* F473C42720020A5D(::System::UInt32 EF2A0316A862CF37, ::miHoYo::HYG::Entities::Display::DisplaySubtype B24ED795DD82F703)
	{
		return ((::System::String*(*)(::System::UInt32, ::miHoYo::HYG::Entities::Display::DisplaySubtype))((::PBYTE)hIl2Cpp + F97F01A1CAF82880_F473C42720020A5D_OFFSET))(EF2A0316A862CF37, B24ED795DD82F703);
	}

	static ::System::String* F9F6FE485CD6FFF1(::System::UInt32 BFB692F3C104300A, ::miHoYo::HYG::Entities::Display::DisplaySubtype B24ED795DD82F703)
	{
		return ((::System::String*(*)(::System::UInt32, ::miHoYo::HYG::Entities::Display::DisplaySubtype))((::PBYTE)hIl2Cpp + F97F01A1CAF82880_F9F6FE485CD6FFF1_OFFSET))(BFB692F3C104300A, B24ED795DD82F703);
	}
};
