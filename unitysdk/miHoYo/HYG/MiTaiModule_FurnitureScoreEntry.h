#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x85D8250)
#define MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x85D8180)
#define MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x85D82B0)
#define MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x85D8320)
#define MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x85D83F0)
#define MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x85C6160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule_FurnitureScoreEntry_TypeDefinitionIndex = 142;

	struct alignas(8) MiTaiModule_FurnitureScoreEntry
	{
		::System::UInt32 ConfigId; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::UInt32>* DyeTagIds; // 0x18

		::System::Void _ctor(::System::UInt32 A798D77589A1327C, ::Il2CppArray<::System::UInt32>* EB0E517AADEB92CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY__CTOR_OFFSET))(this, A798D77589A1327C, EB0E517AADEB92CC);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry FCE701EDA934F910, ::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry, ::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry FCE701EDA934F910, ::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry, ::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_FURNITURESCOREENTRY_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/
	};
}
