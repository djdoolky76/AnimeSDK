#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___C__APPLYTRIGGERHITANIMATORPARAM_B__77_0_OFFSET UNITYSDK_OFFSET(0x17399670)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17399620)
#define MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17399660)

namespace MoleMole
{
	inline static constexpr unsigned int ZenkovYokaiHenshinSubSystem___c_TypeDefinitionIndex = 74047;

	class ZenkovYokaiHenshinSubSystem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ZenkovYokaiHenshinSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x45200);
		}
		static ::System::Action_1<::MoleMole::Battle::Entity*>** StaticGet___9__77_0()
		{
			return (::System::Action_1<::MoleMole::Battle::Entity*>**)Il2CppClass::FromTypeDefinitionIndex(ZenkovYokaiHenshinSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x45208);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Void _ApplyTriggerHitAnimatorParam_b__77_0(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_ZENKOVYOKAIHENSHINSUBSYSTEM___C__APPLYTRIGGERHITANIMATORPARAM_B__77_0_OFFSET))(this, entity);
		}
	};
}
