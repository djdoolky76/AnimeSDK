#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GlobalShaderParamGroup; }

#define MIHOYO_HYG_GLOBALSHADERPARAMSCRIPTABLEOBJECT_F973E03418F7323C_OFFSET UNITYSDK_OFFSET(0xC013070)
#define MIHOYO_HYG_GLOBALSHADERPARAMSCRIPTABLEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xC0131D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalShaderParamScriptableObject_TypeDefinitionIndex = 11292;

	class GlobalShaderParamScriptableObject : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GlobalShaderParamGroup*>* groups; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALSHADERPARAMSCRIPTABLEOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void F973E03418F7323C()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALSHADERPARAMSCRIPTABLEOBJECT_F973E03418F7323C_OFFSET))(this);
		}
	};
}
