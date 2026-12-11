#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EnvironmentBoolParameter.h"

class FF37C97EBF199631;
namespace System { class String; }

#define MIHOYO_HYG_ESBOOLPARAMETER_APPLYSHADERPROPERTY_OFFSET UNITYSDK_OFFSET(0xB2CFBC0)
#define MIHOYO_HYG_ESBOOLPARAMETER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB2CFB10)
#define MIHOYO_HYG_ESBOOLPARAMETER_GETSHADERPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xB2CFE70)
#define MIHOYO_HYG_ESBOOLPARAMETER_INITSHADERPROPERTYID_OFFSET UNITYSDK_OFFSET(0xB2CFD30)
#define MIHOYO_HYG_ESBOOLPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xB2CFE00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESBoolParameter_TypeDefinitionIndex = 6979;

	class ESBoolParameter : public ::miHoYo::HYG::EnvironmentBoolParameter
	{
	public:
		::FF37C97EBF199631* esHelper; // 0x30

		::System::Void _ctor(::System::Boolean E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESBOOLPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void Evaluate(::System::Single F32B5A696E754341)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESBOOLPARAMETER_EVALUATE_OFFSET))(this, F32B5A696E754341);
		}

		::System::Void ApplyShaderProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESBOOLPARAMETER_APPLYSHADERPROPERTY_OFFSET))(this);
		}

		::System::Void InitShaderPropertyID(::System::String* B2CD6F0768FA5797, ::System::String* B135F15DFC1CF1BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESBOOLPARAMETER_INITSHADERPROPERTYID_OFFSET))(this, B2CD6F0768FA5797, B135F15DFC1CF1BE);
		}

		::System::String* GetShaderPropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESBOOLPARAMETER_GETSHADERPROPERTYNAME_OFFSET))(this);
		}
	};
}
