#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class CodexItemDataBase; }

#define MIHOYO_HYG_CODEXPACKAGEDATABASE_A2E5F96A18C801DD_A5052A4030C1F200_OFFSET UNITYSDK_OFFSET(0x8B77610)
#define MIHOYO_HYG_CODEXPACKAGEDATABASE_A2E5F96A18C801DD__CTOR_OFFSET UNITYSDK_OFFSET(0x8B77490)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexPackageDataBase_A2E5F96A18C801DD_TypeDefinitionIndex = 20611;

	class CodexPackageDataBase_A2E5F96A18C801DD : public ::System::Object
	{
	public:
		::System::Boolean F9D1EE110EA38EC8; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_A2E5F96A18C801DD__CTOR_OFFSET))(this);
		}

		::System::Int32 A5052A4030C1F200(::miHoYo::HYG::CodexItemDataBase* BF834F5665C88EA2, ::miHoYo::HYG::CodexItemDataBase* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::CodexItemDataBase*, ::miHoYo::HYG::CodexItemDataBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPACKAGEDATABASE_A2E5F96A18C801DD_A5052A4030C1F200_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
