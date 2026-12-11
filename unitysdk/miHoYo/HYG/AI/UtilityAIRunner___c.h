#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_AI_UTILITYAIRUNNER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB163EF0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB163F30)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER___C__PRELOADDEFAULTINITSCRIPT_B__5_0_OFFSET UNITYSDK_OFFSET(0xB163F40)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int UtilityAIRunner___c_TypeDefinitionIndex = 6500;

	class UtilityAIRunner___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::String*>** StaticGet___9__5_0()
		{
			return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UtilityAIRunner___c_TypeDefinitionIndex)->GetStaticField(0xBB98, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UtilityAIRunner___c_TypeDefinitionIndex)->GetStaticField(0xBBA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER___C__CTOR_OFFSET))(this);
		}

		::System::String* _PreloadDefaultInitScript_b__5_0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER___C__PRELOADDEFAULTINITSCRIPT_B__5_0_OFFSET))(this);
		}
	};
}
