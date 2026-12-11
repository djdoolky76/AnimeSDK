#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_SCRIPTING_GENERATESPLITFIELDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xA81C0E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GenerateSplitFieldAttribute_TypeDefinitionIndex = 3119;

	class GenerateSplitFieldAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::Type* BA3F28357CCF2D7C, ::System::String* BB816F0D484744A9, ::System::String* E494B64E2FD20CA3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GENERATESPLITFIELDATTRIBUTE__CTOR_OFFSET))(this, BA3F28357CCF2D7C, BB816F0D484744A9, E494B64E2FD20CA3);
		}
	};
}
