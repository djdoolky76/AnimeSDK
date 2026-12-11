#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/Dyeing/MatPropertyType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DYEING_MATERIALPARAMETERVALUE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDE8870)
#define MIHOYO_HYG_DYEING_MATERIALPARAMETERVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDE8860)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int MaterialParameterValue_TypeDefinitionIndex = 16333;

	class MaterialParameterValue : public ::System::Object
	{
	public:
		::System::String* propertyName; // 0x10
		::miHoYo::HYG::Dyeing::MatPropertyType propertyType; // 0x18
		::System::Single floatValue; // 0x1C
		::UnityEngine::Vector4 vectorValue; // 0x20
		::UnityEngine::Color colorValue; // 0x30
		::System::Int32 intValue; // 0x40
		::System::Byte _padding0[0x4];
		::System::String* texturePath; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATERIALPARAMETERVALUE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATERIALPARAMETERVALUE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
