#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class ScoreData; }

#define MIHOYO_HYG_SYSTEMSCOREDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA984750)
#define MIHOYO_HYG_SYSTEMSCOREDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA984790)
#define MIHOYO_HYG_SYSTEMSCOREDATA___C__SORTLST_B__18_0_OFFSET UNITYSDK_OFFSET(0xA9847A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SystemScoreData___c_TypeDefinitionIndex = 3719;

	class SystemScoreData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SystemScoreData___c_TypeDefinitionIndex)->GetStaticField(0xACA8, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::ScoreData*>** StaticGet___9__18_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::ScoreData*>**)Il2CppClass::FromTypeDefinitionIndex(SystemScoreData___c_TypeDefinitionIndex)->GetStaticField(0xACB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _SortLst_b__18_0(::miHoYo::HYG::ScoreData* A99E4C21A132A32E, ::miHoYo::HYG::ScoreData* E7E199784DF250A8)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ScoreData*, ::miHoYo::HYG::ScoreData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SYSTEMSCOREDATA___C__SORTLST_B__18_0_OFFSET))(this, A99E4C21A132A32E, E7E199784DF250A8);
		}
	};
}
