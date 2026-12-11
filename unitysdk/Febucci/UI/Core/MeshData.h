#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define FEBUCCI_UI_CORE_MESHDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xD98D0C0)
#define FEBUCCI_UI_CORE_MESHDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD98D290)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int MeshData_TypeDefinitionIndex = 60081;

	struct alignas(8) MeshData
	{
		::Il2CppArray<::UnityEngine::Vector3>* positions; // 0x10
		::Il2CppArray<::UnityEngine::Color32>* colors; // 0x18

		/*
		::System::Boolean Equals(::Febucci::UI::Core::MeshData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::Core::MeshData))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_MESHDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_MESHDATA_TOSTRING_OFFSET))(this);
		}
	};
}
