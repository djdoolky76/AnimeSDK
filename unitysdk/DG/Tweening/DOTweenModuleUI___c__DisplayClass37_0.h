#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::UI { class Text; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS37_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83AB3F0)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS37_0__DOTEXT_B__0_OFFSET UNITYSDK_OFFSET(0x83AD380)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS37_0__DOTEXT_B__1_OFFSET UNITYSDK_OFFSET(0x83AD3B0)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass37_0_TypeDefinitionIndex = 45953;

	class DOTweenModuleUI___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::UnityEngine::UI::Text* target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS37_0__CTOR_OFFSET))(this);
		}

		::System::String* _DOText_b__0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS37_0__DOTEXT_B__0_OFFSET))(this);
		}

		::System::Void _DOText_b__1(::System::String* EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS37_0__DOTEXT_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
