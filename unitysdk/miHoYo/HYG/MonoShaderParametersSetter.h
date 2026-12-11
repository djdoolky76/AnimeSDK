#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define MIHOYO_HYG_MONOSHADERPARAMETERSSETTER_SETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x9DFBD00)
#define MIHOYO_HYG_MONOSHADERPARAMETERSSETTER_TOGGLEVISIBLE_OFFSET UNITYSDK_OFFSET(0x9DFBA60)
#define MIHOYO_HYG_MONOSHADERPARAMETERSSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0x9DFBC50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoShaderParametersSetter_TypeDefinitionIndex = 23008;

	class MonoShaderParametersSetter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _entries; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOSHADERPARAMETERSSETTER__CTOR_OFFSET))(this);
		}

		::System::Void ToggleVisible(::System::String* AF861BD530DB4C30, ::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOSHADERPARAMETERSSETTER_TOGGLEVISIBLE_OFFSET))(this, AF861BD530DB4C30, A1C40090928E984D);
		}

		::System::Void SetParameters(::System::String* AF861BD530DB4C30, ::UnityEngine::MaterialPropertyBlock* F4CE6AF6A840A203)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOSHADERPARAMETERSSETTER_SETPARAMETERS_OFFSET))(this, AF861BD530DB4C30, F4CE6AF6A840A203);
		}
	};
}
