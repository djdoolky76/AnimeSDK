#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

class AMLegIK;
class BoneAdjust;

#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AB05FB0)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB05FF0)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___C___CCTOR_B__13_0_OFFSET UNITYSDK_OFFSET(0x1AB06000)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___C___CCTOR_B__13_1_OFFSET UNITYSDK_OFFSET(0x1AB06070)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___C___CCTOR_B__13_2_OFFSET UNITYSDK_OFFSET(0x1AB060B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZonePelvisIK___c_TypeDefinitionIndex = 73465;

	class AnimatorZonePelvisIK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZonePelvisIK___c_TypeDefinitionIndex)->GetStaticField(0x41A70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___C__CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__13_0(::AMLegIK* amLegIK, ::System::Int32 weight)
		{
			return ((::System::Void(*)(::PVOID, ::AMLegIK*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___C___CCTOR_B__13_0_OFFSET))(this, amLegIK, weight);
		}

		::System::Void __cctor_b__13_1(::AMLegIK* amLegIK, ::System::ValueTuple_3<::System::Single, ::System::Single, ::System::Boolean> state)
		{
			return ((::System::Void(*)(::PVOID, ::AMLegIK*, ::System::ValueTuple_3<::System::Single, ::System::Single, ::System::Boolean>))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___C___CCTOR_B__13_1_OFFSET))(this, amLegIK, state);
		}

		::System::Void __cctor_b__13_2(::BoneAdjust* boneAdjust, ::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::BoneAdjust*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___C___CCTOR_B__13_2_OFFSET))(this, boneAdjust, enable);
		}
	};
}
