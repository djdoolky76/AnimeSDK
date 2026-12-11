#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_SCRIPTING_GENERATEEXTERNALENUMATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC5B70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GenerateExternalEnumAttribute_TypeDefinitionIndex = 5763;

	class GenerateExternalEnumAttribute : public ::System::Attribute
	{
	public:
		::System::String* menuPath; // 0x10
		::System::Type* enumType; // 0x18

		::System::Void _ctor(::System::Type* EE10EA112ED07760, ::System::String* E3DA5D5ACE40983C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GENERATEEXTERNALENUMATTRIBUTE__CTOR_OFFSET))(this, EE10EA112ED07760, E3DA5D5ACE40983C);
		}
	};
}
