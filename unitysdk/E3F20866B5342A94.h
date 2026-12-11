#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/OctoDirecion.h"
#include "unitysdk/miHoYo/HYG/Tile/StructureFeature.h"

#define E3F20866B5342A94_B310113E876B0F50_OFFSET UNITYSDK_OFFSET(0xC8757F0)
#define E3F20866B5342A94__CTOR_OFFSET UNITYSDK_OFFSET(0xC8757E0)

inline static constexpr unsigned int E3F20866B5342A94_TypeDefinitionIndex = 14599;

class E3F20866B5342A94 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F20866B5342A94__CTOR_OFFSET))(this);
	}

	static ::System::Boolean B310113E876B0F50(::miHoYo::HYG::Tile::StructureFeature FB1035D2C0ED555C, ::miHoYo::HYG::Tile::OctoDirecion BCE7ABB9696C7107)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Tile::StructureFeature, ::miHoYo::HYG::Tile::OctoDirecion))((::PBYTE)hIl2Cpp + E3F20866B5342A94_B310113E876B0F50_OFFSET))(FB1035D2C0ED555C, BCE7ABB9696C7107);
	}
};
