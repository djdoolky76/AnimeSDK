#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EnvironmentColorParameter.h"
#include "unitysdk/UnityEngine/Color.h"

class FF37C97EBF199631;
namespace System { class String; }

#define MIHOYO_HYG_ESCOLORPARAMETER_APPLYSHADERPROPERTY_OFFSET UNITYSDK_OFFSET(0x8EB3980)
#define MIHOYO_HYG_ESCOLORPARAMETER_EVALUATE_OFFSET UNITYSDK_OFFSET(0x8EB3A80)
#define MIHOYO_HYG_ESCOLORPARAMETER_GETSHADERPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x8EB3B30)
#define MIHOYO_HYG_ESCOLORPARAMETER_INITSHADERPROPERTYID_OFFSET UNITYSDK_OFFSET(0x8EB3CA0)
#define MIHOYO_HYG_ESCOLORPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB3BE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESColorParameter_TypeDefinitionIndex = 21681;

	class ESColorParameter : public ::miHoYo::HYG::EnvironmentColorParameter
	{
	public:
		::FF37C97EBF199631* esHelper; // 0x38

		::System::Void _ctor(::UnityEngine::Color E195662459BB85EA, ::System::Boolean BE0B3E1FFD2042D4, ::System::Boolean E02C7E16EEBF5B20, ::System::Boolean B6D0E208386DBEB2, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESCOLORPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, BE0B3E1FFD2042D4, E02C7E16EEBF5B20, B6D0E208386DBEB2, FA00159DAE8D5B90);
		}

		::System::Void ApplyShaderProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESCOLORPARAMETER_APPLYSHADERPROPERTY_OFFSET))(this);
		}

		::System::Void Evaluate(::System::Single F32B5A696E754341)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESCOLORPARAMETER_EVALUATE_OFFSET))(this, F32B5A696E754341);
		}

		::System::String* GetShaderPropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESCOLORPARAMETER_GETSHADERPROPERTYNAME_OFFSET))(this);
		}

		::System::Void InitShaderPropertyID(::System::String* B2CD6F0768FA5797, ::System::String* B135F15DFC1CF1BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ESCOLORPARAMETER_INITSHADERPROPERTYID_OFFSET))(this, B2CD6F0768FA5797, B135F15DFC1CF1BE);
		}
	};
}
