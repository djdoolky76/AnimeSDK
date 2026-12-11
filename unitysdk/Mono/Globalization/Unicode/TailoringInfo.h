#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MONO_GLOBALIZATION_UNICODE_TAILORINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x143D2220)

namespace Mono::Globalization::Unicode
{
	inline static constexpr unsigned int TailoringInfo_TypeDefinitionIndex = 43471;

	class TailoringInfo : public ::System::Object
	{
	public:
		::System::Int32 TailoringIndex; // 0x10
		::System::Int32 TailoringCount; // 0x14
		::System::Int32 LCID; // 0x18
		::System::Boolean FrenchSort; // 0x1C

		::System::Void _ctor(::System::Int32 B84E71878319A94F, ::System::Int32 AB78DE3066200607, ::System::Int32 EEA39050148AE661, ::System::Boolean A1EE3A0E6A09246D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_TAILORINGINFO__CTOR_OFFSET))(this, B84E71878319A94F, AB78DE3066200607, EEA39050148AE661, A1EE3A0E6A09246D);
		}
	};
}
