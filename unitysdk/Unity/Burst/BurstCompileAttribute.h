#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/Unity/Burst/FloatMode.h"
#include "unitysdk/Unity/Burst/FloatPrecision.h"
#include "unitysdk/Unity/Burst/OptimizeFor.h"

namespace System { class String; }

#define UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_COMPILESYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x14B2D1C0)
#define UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_DISABLESAFETYCHECKS_OFFSET UNITYSDK_OFFSET(0x14B33A00)
#define UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_FLOATMODE_OFFSET UNITYSDK_OFFSET(0x14B33A30)
#define UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_FLOATPRECISION_OFFSET UNITYSDK_OFFSET(0x14B33A20)
#define UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_OPTIMIZEFOR_OFFSET UNITYSDK_OFFSET(0x14B33A10)
#define UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x14B339E0)
#define UNITY_BURST_BURSTCOMPILEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14B2D1B0)
#define UNITY_BURST_BURSTCOMPILEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B339F0)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstCompileAttribute_TypeDefinitionIndex = 60888;

	class BurstCompileAttribute : public ::System::Attribute
	{
	public:
		::Il2CppArray<::System::String*>* _Options_k__BackingField; // 0x10
		::System::Nullable_1<::System::Boolean> _compileSynchronously; // 0x18
		::System::Nullable_1<::System::Boolean> _disableSafetyChecks; // 0x1A
		::Unity::Burst::FloatPrecision _FloatPrecision_k__BackingField; // 0x1C
		::Unity::Burst::OptimizeFor _OptimizeFor_k__BackingField; // 0x20
		::Unity::Burst::FloatMode _FloatMode_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Unity::Burst::FloatPrecision ED7554F66A71E51F, ::Unity::Burst::FloatMode A7F64FA319E3AF72)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Burst::FloatPrecision, ::Unity::Burst::FloatMode))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEATTRIBUTE__CTOR_1_OFFSET))(this, ED7554F66A71E51F, A7F64FA319E3AF72);
		}

		::System::Void set_Options(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DisableSafetyChecks(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_DISABLESAFETYCHECKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OptimizeFor(::Unity::Burst::OptimizeFor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Burst::OptimizeFor))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_OPTIMIZEFOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CompileSynchronously(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_COMPILESYNCHRONOUSLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FloatPrecision(::Unity::Burst::FloatPrecision E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Burst::FloatPrecision))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_FLOATPRECISION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FloatMode(::Unity::Burst::FloatMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Burst::FloatMode))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILEATTRIBUTE_SET_FLOATMODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
