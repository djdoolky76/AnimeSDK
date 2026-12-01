#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/MonoEffectPluginAttachToCamera_AspectOffset.h"

namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA___C_NIKIBIBEMGA_OFFSET UNITYSDK_OFFSET(0x12AB7630)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12AB75E0)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12AB7620)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginAttachToCamera___c_TypeDefinitionIndex = 84599;

	class MonoEffectPluginAttachToCamera___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__28_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginAttachToCamera___c_TypeDefinitionIndex)->GetStaticField(0x3BB40);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginAttachToCamera___c_TypeDefinitionIndex)->GetStaticField(0x3BB48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA___C__CTOR_OFFSET))(this);
		}

		::System::Int32 NIKIBIBEMGA(::MoleMole::MonoEffectPluginAttachToCamera_AspectOffset KMNMBHBFMAD, ::MoleMole::MonoEffectPluginAttachToCamera_AspectOffset EHFMEBFEKIL)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::MonoEffectPluginAttachToCamera_AspectOffset, ::MoleMole::MonoEffectPluginAttachToCamera_AspectOffset))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA___C_NIKIBIBEMGA_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
		}
	};
}
