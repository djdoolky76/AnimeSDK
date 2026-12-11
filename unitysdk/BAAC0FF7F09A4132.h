#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/StructureTag.h"

namespace System { class Object; }
namespace System { class String; }

#define BAAC0FF7F09A4132_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xA8F6370)
#define BAAC0FF7F09A4132_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xA8F6480)
#define BAAC0FF7F09A4132_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0xA8F63E0)
#define BAAC0FF7F09A4132_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xA8F6380)
#define BAAC0FF7F09A4132_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xA8F6400)
#define BAAC0FF7F09A4132__CTOR_OFFSET UNITYSDK_OFFSET(0xA8F6470)

inline static constexpr unsigned int BAAC0FF7F09A4132_TypeDefinitionIndex = 3543;

struct alignas(4) BAAC0FF7F09A4132
{
	::miHoYo::HYG::UGC::Region::StructureTag BE6F56384CAA345F; // 0x10
	::System::Int32 A371EA834E098ADA; // 0x14

	::System::Void _ctor(::miHoYo::HYG::UGC::Region::StructureTag FE26F6434A53B68E, ::System::Int32 F86D3233F448614D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::StructureTag, ::System::Int32))((::PBYTE)hIl2Cpp + BAAC0FF7F09A4132__CTOR_OFFSET))(this, FE26F6434A53B68E, F86D3233F448614D);
	}

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAC0FF7F09A4132_A0725F718D47907C_OFFSET))(this);
	}

	::System::Boolean A5F1AB717EA3AF57(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BAAC0FF7F09A4132_A5F1AB717EA3AF57_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAC0FF7F09A4132_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAC0FF7F09A4132_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57_1(::BAAC0FF7F09A4132 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::BAAC0FF7F09A4132))((::PBYTE)hIl2Cpp + BAAC0FF7F09A4132_A5F1AB717EA3AF57_1_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
