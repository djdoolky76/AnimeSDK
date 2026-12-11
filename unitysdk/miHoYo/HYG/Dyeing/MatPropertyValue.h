#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Dyeing/MatPropertyType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DYEING_MATPROPERTYVALUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E3A1A0)
#define MIHOYO_HYG_DYEING_MATPROPERTYVALUE_TRYINIT_OFFSET UNITYSDK_OFFSET(0x9E3A2B0)
#define MIHOYO_HYG_DYEING_MATPROPERTYVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E3A360)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int MatPropertyValue_TypeDefinitionIndex = 23143;

	class MatPropertyValue : public ::System::Object
	{
	public:
		::System::String* propertyName; // 0x10
		::miHoYo::HYG::Dyeing::MatPropertyType propertyType; // 0x18
		::System::Int32 propertyId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATPROPERTYVALUE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATPROPERTYVALUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void TryInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATPROPERTYVALUE_TRYINIT_OFFSET))(this);
		}
	};
}
