#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_SCRIPTING_GENERATEEXTERNALSTRUCTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF20F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GenerateExternalStructAttribute_TypeDefinitionIndex = 651;

	class GenerateExternalStructAttribute : public ::System::Attribute
	{
	public:
		::System::String* menuPath; // 0x10
		::System::Type* structType; // 0x18

		::System::Void _ctor(::System::Type* B79837BF76032159, ::System::String* E3DA5D5ACE40983C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GENERATEEXTERNALSTRUCTATTRIBUTE__CTOR_OFFSET))(this, B79837BF76032159, E3DA5D5ACE40983C);
		}
	};
}
