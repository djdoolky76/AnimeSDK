#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/CategoryAttribute.h"

namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_SRCATEGORYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE2290)

namespace System::ComponentModel
{
	inline static constexpr unsigned int SRCategoryAttribute_TypeDefinitionIndex = 50537;

	class SRCategoryAttribute : public ::System::ComponentModel::CategoryAttribute
	{
	public:
		::System::Void _ctor(::System::String* AF949F9195C8A1B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_SRCATEGORYATTRIBUTE__CTOR_OFFSET))(this, AF949F9195C8A1B0);
		}
	};
}
