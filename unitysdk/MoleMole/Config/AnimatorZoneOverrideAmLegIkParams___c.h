#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple.h"
#include "unitysdk/System/ValueTuple_7.h"

class AMLegIK;

#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEAMLEGIKPARAMS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CC12EF0)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEAMLEGIKPARAMS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC12F30)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEAMLEGIKPARAMS___C___CCTOR_B__13_0_OFFSET UNITYSDK_OFFSET(0x1CC12F40)
#define MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEAMLEGIKPARAMS___C___CCTOR_B__13_1_OFFSET UNITYSDK_OFFSET(0x1CC13020)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneOverrideAmLegIkParams___c_TypeDefinitionIndex = 63358;

	class AnimatorZoneOverrideAmLegIkParams___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZoneOverrideAmLegIkParams___c_TypeDefinitionIndex)->GetStaticField(0x3EE70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEAMLEGIKPARAMS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEAMLEGIKPARAMS___C__CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__13_0(::AMLegIK* amLegIK, ::System::ValueTuple_7<::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single> state)
		{
			return ((::System::Void(*)(::PVOID, ::AMLegIK*, ::System::ValueTuple_7<::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEAMLEGIKPARAMS___C___CCTOR_B__13_0_OFFSET))(this, amLegIK, state);
		}

		::System::Void __cctor_b__13_1(::AMLegIK* amLegIK, ::System::ValueTuple _)
		{
			return ((::System::Void(*)(::PVOID, ::AMLegIK*, ::System::ValueTuple))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEOVERRIDEAMLEGIKPARAMS___C___CCTOR_B__13_1_OFFSET))(this, amLegIK, _);
		}
	};
}
