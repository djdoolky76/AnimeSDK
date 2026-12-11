#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMLISTATTRIBUTE_GET_EBPPATHEXPRESSION_OFFSET UNITYSDK_OFFSET(0xD027050)
#define MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMLISTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD027040)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int EbpInputParamListAttribute_TypeDefinitionIndex = 1757;

	class EbpInputParamListAttribute : public ::System::Attribute
	{
	public:
		::System::String* _EbpPathExpression_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* EA96770FE8A9EDFA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMLISTATTRIBUTE__CTOR_OFFSET))(this, EA96770FE8A9EDFA);
		}

		::System::String* get_EbpPathExpression()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EBPINPUTPARAMLISTATTRIBUTE_GET_EBPPATHEXPRESSION_OFFSET))(this);
		}
	};
}
