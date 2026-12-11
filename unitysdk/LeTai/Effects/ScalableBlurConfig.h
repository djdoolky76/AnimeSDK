#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LeTai/Effects/BlurConfig.h"

#define LETAI_EFFECTS_SCALABLEBLURCONFIG_GET_ITERATION_OFFSET UNITYSDK_OFFSET(0x13CFDDF0)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG_GET_MAXDEPTH_OFFSET UNITYSDK_OFFSET(0x13CFDD60)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x13CFDD50)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0x13CFDC40)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x13CFDE00)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG_SETADVANCEDFIELDFROMSIMPLE_OFFSET UNITYSDK_OFFSET(0x13CFDD70)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG_SET_ITERATION_OFFSET UNITYSDK_OFFSET(0x13CFDC30)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG_SET_MAXDEPTH_OFFSET UNITYSDK_OFFSET(0x13CFDCC0)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x13CFDC20)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0x13CFA0C0)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CFDE20)
#define LETAI_EFFECTS_SCALABLEBLURCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFDCD0)

namespace LeTai::Effects
{
	inline static constexpr unsigned int ScalableBlurConfig_TypeDefinitionIndex = 60403;

	class ScalableBlurConfig : public ::LeTai::Effects::BlurConfig
	{
	public:
		static ::System::Single* StaticGet_UNIT_VARIANCE()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ScalableBlurConfig_TypeDefinitionIndex)->GetStaticField(0x9E80, 1);
		}
		::System::Single radius; // 0x18
		::System::Int32 iteration; // 0x1C
		::System::Int32 maxDepth; // 0x20
		::System::Single strength; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG__CCTOR_OFFSET))();
		}

		::System::Void set_Radius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG_SET_RADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Iteration(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG_SET_ITERATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG_GET_STRENGTH_OFFSET))(this);
		}

		::System::Void set_Strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxDepth(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG_SET_MAXDEPTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG_GET_RADIUS_OFFSET))(this);
		}

		::System::Int32 get_MaxDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG_GET_MAXDEPTH_OFFSET))(this);
		}

		::System::Void SetAdvancedFieldFromSimple()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG_SETADVANCEDFIELDFROMSIMPLE_OFFSET))(this);
		}

		::System::Int32 get_Iteration()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG_GET_ITERATION_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLURCONFIG_ONVALIDATE_OFFSET))(this);
		}
	};
}
