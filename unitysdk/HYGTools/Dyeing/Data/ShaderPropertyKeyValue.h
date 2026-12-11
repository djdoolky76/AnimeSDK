#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGTools/Dyeing/Data/ShaderPropertyKeyValue_PropertyValueType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }

#define HYGTOOLS_DYEING_DATA_SHADERPROPERTYKEYVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC948C0)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int ShaderPropertyKeyValue_TypeDefinitionIndex = 15896;

	class ShaderPropertyKeyValue : public ::System::Object
	{
	public:
		::System::String* propertyName; // 0x10
		::HYGTools::Dyeing::Data::ShaderPropertyKeyValue_PropertyValueType valueType; // 0x18
		::System::Single floatValue; // 0x1C
		::UnityEngine::Vector4 vectorValue; // 0x20
		::UnityEngine::Color colorValue; // 0x30
		::System::Int32 intValue; // 0x40
		::System::Boolean keywordEnabled; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_SHADERPROPERTYKEYVALUE__CTOR_OFFSET))(this);
		}
	};
}
