#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E269F90A2D4A6B96.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_ENTITIES_LCMOVE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB6A87F0)
#define MIHOYO_HYG_ENTITIES_LCMOVE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB6A8830)
#define MIHOYO_HYG_ENTITIES_LCMOVE___C__TRYBUILDABNORMALFALLFATALREPORT_B__126_0_OFFSET UNITYSDK_OFFSET(0xB6A8840)
#define MIHOYO_HYG_ENTITIES_LCMOVE___C__TRYBUILDABNORMALFALLFATALREPORT_B__126_1_OFFSET UNITYSDK_OFFSET(0xB6A88A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove___c_TypeDefinitionIndex = 8363;

	class LCMove___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LCMove___c_TypeDefinitionIndex)->GetStaticField(0xC7F8, 2);
		}
		static ::System::Comparison_1<::E269F90A2D4A6B96>** StaticGet___9__126_1()
		{
			return (::System::Comparison_1<::E269F90A2D4A6B96>**)Il2CppClass::FromTypeDefinitionIndex(LCMove___c_TypeDefinitionIndex)->GetStaticField(0xC800, 2);
		}
		static ::System::Comparison_1<::E269F90A2D4A6B96>** StaticGet___9__126_0()
		{
			return (::System::Comparison_1<::E269F90A2D4A6B96>**)Il2CppClass::FromTypeDefinitionIndex(LCMove___c_TypeDefinitionIndex)->GetStaticField(0xC808, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _TryBuildAbnormalFallFatalReport_b__126_0(::E269F90A2D4A6B96 BF834F5665C88EA2, ::E269F90A2D4A6B96 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::E269F90A2D4A6B96, ::E269F90A2D4A6B96))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE___C__TRYBUILDABNORMALFALLFATALREPORT_B__126_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 _TryBuildAbnormalFallFatalReport_b__126_1(::E269F90A2D4A6B96 BF834F5665C88EA2, ::E269F90A2D4A6B96 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::E269F90A2D4A6B96, ::E269F90A2D4A6B96))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE___C__TRYBUILDABNORMALFALLFATALREPORT_B__126_1_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
