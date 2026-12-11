#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UIMaterialPropertySetter_PropertyType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Material; }

#define UIMATERIALPROPERTYSETTER_PROPERTY_SET_OFFSET UNITYSDK_OFFSET(0x9AE22A0)

inline static constexpr unsigned int UIMaterialPropertySetter_Property_TypeDefinitionIndex = 2379;

struct alignas(8) UIMaterialPropertySetter_Property
{
	::System::String* name; // 0x10
	::UIMaterialPropertySetter_PropertyType type; // 0x18
	::System::Single floatValue; // 0x1C
	::UnityEngine::Vector4 vectorValue; // 0x20
	::UnityEngine::Color colorValue; // 0x30
	::System::Boolean boolValue; // 0x40
	::System::Byte _padding0[0x3];
	::System::Int32 integerValue; // 0x44
	::System::Boolean keywordValue; // 0x48

	::System::Void Set(::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UIMATERIALPROPERTYSETTER_PROPERTY_SET_OFFSET))(this, B81365029BF3C26C);
	}
};
