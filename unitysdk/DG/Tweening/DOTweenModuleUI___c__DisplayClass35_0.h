#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Globalization { class CultureInfo; }
namespace UnityEngine::UI { class Text; }

#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS35_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83AA050)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS35_0__DOCOUNTER_B__0_OFFSET UNITYSDK_OFFSET(0x83AD250)
#define DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS35_0__DOCOUNTER_B__1_OFFSET UNITYSDK_OFFSET(0x83AD260)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUI___c__DisplayClass35_0_TypeDefinitionIndex = 45951;

	class DOTweenModuleUI___c__DisplayClass35_0 : public ::System::Object
	{
	public:
		::UnityEngine::UI::Text* target; // 0x10
		::System::Globalization::CultureInfo* cInfo; // 0x18
		::System::Int32 v; // 0x20
		::System::Boolean addThousandsSeparator; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS35_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _DOCounter_b__0()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS35_0__DOCOUNTER_B__0_OFFSET))(this);
		}

		::System::Void _DOCounter_b__1(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUI___C__DISPLAYCLASS35_0__DOCOUNTER_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
