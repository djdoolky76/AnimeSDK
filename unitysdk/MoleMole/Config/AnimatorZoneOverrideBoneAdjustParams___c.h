#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class BoneAdjust;

#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEBONEADJUSTPARAMS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D156180)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEBONEADJUSTPARAMS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1561C0)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEBONEADJUSTPARAMS___C___CCTOR_B__8_0_OFFSET UNITYSDK_OFFSET(0x1D1561D0)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEBONEADJUSTPARAMS___C___CCTOR_B__8_1_OFFSET UNITYSDK_OFFSET(0x1D1561F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneOverrideBoneAdjustParams___c_TypeDefinitionIndex = 89090;

	class AnimatorZoneOverrideBoneAdjustParams___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZoneOverrideBoneAdjustParams___c_TypeDefinitionIndex)->GetStaticField(0x4E0A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEBONEADJUSTPARAMS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEBONEADJUSTPARAMS___C__CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__8_0(::BoneAdjust* boneAdjust, ::System::ValueTuple_2<::System::Single, ::System::Single> state)
		{
			return ((::System::Void(*)(::PVOID, ::BoneAdjust*, ::System::ValueTuple_2<::System::Single, ::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEBONEADJUSTPARAMS___C___CCTOR_B__8_0_OFFSET))(this, boneAdjust, state);
		}

		::System::Void __cctor_b__8_1(::BoneAdjust* boneAdjust, ::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::BoneAdjust*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEBONEADJUSTPARAMS___C___CCTOR_B__8_1_OFFSET))(this, boneAdjust, enable);
		}
	};
}
