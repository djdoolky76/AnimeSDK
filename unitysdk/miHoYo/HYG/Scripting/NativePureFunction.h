#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SCRIPTING_NATIVEPUREFUNCTION_GET_NATIVEPUREFUNCTIONGENERATORLIST_OFFSET UNITYSDK_OFFSET(0xB6FA5B0)
#define MIHOYO_HYG_SCRIPTING_NATIVEPUREFUNCTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB6FA660)
#define MIHOYO_HYG_SCRIPTING_NATIVEPUREFUNCTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xB6FA670)
#define MIHOYO_HYG_SCRIPTING_NATIVEPUREFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB6FA650)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int NativePureFunction_TypeDefinitionIndex = 8475;

	class NativePureFunction : public ::System::Object
	{
	public:
		::System::Void _ctor(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NATIVEPUREFUNCTION__CTOR_OFFSET))(this, F001312809ED3B48, B16B01AD73B7A9C7);
		}

		::System::Void _ctor_1(::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single>* BCA916A3B9F9F13E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NATIVEPUREFUNCTION__CTOR_1_OFFSET))(this, BCA916A3B9F9F13E);
		}

		::System::Void _ctor_2(::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3>* BCA916A3B9F9F13E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NATIVEPUREFUNCTION__CTOR_2_OFFSET))(this, BCA916A3B9F9F13E);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::NativePureFunction*>* get_NativePureFunctionGeneratorList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::NativePureFunction*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NATIVEPUREFUNCTION_GET_NATIVEPUREFUNCTIONGENERATORLIST_OFFSET))();
		}
	};
}
