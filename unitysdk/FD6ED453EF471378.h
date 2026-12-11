#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"

namespace System { class Object; }
namespace System { class String; }

#define FD6ED453EF471378_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xAD3EFC0)
#define FD6ED453EF471378_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xAD3EE80)
#define FD6ED453EF471378_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0xAD3EE40)
#define FD6ED453EF471378_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xAD3EDC0)
#define FD6ED453EF471378_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xAD3ED50)
#define FD6ED453EF471378__CTOR_OFFSET UNITYSDK_OFFSET(0xAD3F000)

inline static constexpr unsigned int FD6ED453EF471378_TypeDefinitionIndex = 5014;

struct alignas(4) FD6ED453EF471378
{
	::miHoYo::HYG::Tile::TVector2 E9B0D312D0999C8E; // 0x10
	::miHoYo::HYG::Tile::TVector2 F0C4195D45FF4AC5; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Tile::TVector2 E9B0D312D0999C8E, ::miHoYo::HYG::Tile::TVector2 F0C4195D45FF4AC5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2, ::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + FD6ED453EF471378__CTOR_OFFSET))(this, E9B0D312D0999C8E, F0C4195D45FF4AC5);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD6ED453EF471378_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::Boolean A5F1AB717EA3AF57(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FD6ED453EF471378_A5F1AB717EA3AF57_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD6ED453EF471378_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FD6ED453EF471378_A0725F718D47907C_OFFSET))(this);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57_1(::FD6ED453EF471378 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::FD6ED453EF471378))((::PBYTE)hIl2Cpp + FD6ED453EF471378_A5F1AB717EA3AF57_1_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
