#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Globalization::Unicode { class Contraction; }

#define MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x142C3E00)
#define MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x142C3EF0)
#define MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x142C3F10)

namespace Mono::Globalization::Unicode
{
	inline static constexpr unsigned int ContractionComparer_TypeDefinitionIndex = 42710;

	class ContractionComparer : public ::System::Object
	{
	public:
		static ::Mono::Globalization::Unicode::ContractionComparer** StaticGet_Instance()
		{
			return (::Mono::Globalization::Unicode::ContractionComparer**)Il2CppClass::FromTypeDefinitionIndex(ContractionComparer_TypeDefinitionIndex)->GetStaticField(0x2C380, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER__CTOR_OFFSET))(this);
		}

		::System::Int32 Compare(::Mono::Globalization::Unicode::Contraction* F462F3258057AC42, ::Mono::Globalization::Unicode::Contraction* FC0F5E5C5A7EE448)
		{
			return ((::System::Int32(*)(::PVOID, ::Mono::Globalization::Unicode::Contraction*, ::Mono::Globalization::Unicode::Contraction*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_COMPARE_OFFSET))(this, F462F3258057AC42, FC0F5E5C5A7EE448);
		}
	};
}
