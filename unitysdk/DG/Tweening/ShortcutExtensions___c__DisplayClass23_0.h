#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS23_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD956570)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS23_0__DOFLOAT_B__0_OFFSET UNITYSDK_OFFSET(0xD95E110)
#define DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS23_0__DOFLOAT_B__1_OFFSET UNITYSDK_OFFSET(0xD95E140)

namespace DG::Tweening
{
	inline static constexpr unsigned int ShortcutExtensions___c__DisplayClass23_0_TypeDefinitionIndex = 58352;

	class ShortcutExtensions___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::UnityEngine::Material* target; // 0x10
		::System::Int32 propertyID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS23_0__CTOR_OFFSET))(this);
		}

		::System::Single _DOFloat_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS23_0__DOFLOAT_B__0_OFFSET))(this);
		}

		::System::Void _DOFloat_b__1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_SHORTCUTEXTENSIONS___C__DISPLAYCLASS23_0__DOFLOAT_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
