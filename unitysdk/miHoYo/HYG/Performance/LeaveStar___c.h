#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_LEAVESTAR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC77DB20)
#define MIHOYO_HYG_PERFORMANCE_LEAVESTAR___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC77DB60)
#define MIHOYO_HYG_PERFORMANCE_LEAVESTAR___C__INVOKE_B__0_0_OFFSET UNITYSDK_OFFSET(0xC77DB70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int LeaveStar___c_TypeDefinitionIndex = 14135;

	class LeaveStar___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LeaveStar___c_TypeDefinitionIndex)->GetStaticField(0xFA20, 2);
		}
		static ::System::Action** StaticGet___9__0_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(LeaveStar___c_TypeDefinitionIndex)->GetStaticField(0xFA28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_LEAVESTAR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_LEAVESTAR___C__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_LEAVESTAR___C__INVOKE_B__0_0_OFFSET))(this);
		}
	};
}
