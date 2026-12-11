#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_SCRIPTING_GENERATESPLITATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD25BC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GenerateSplitAttribute_TypeDefinitionIndex = 4985;

	class GenerateSplitAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GENERATESPLITATTRIBUTE__CTOR_OFFSET))(this, F001312809ED3B48, B16B01AD73B7A9C7);
		}
	};
}
