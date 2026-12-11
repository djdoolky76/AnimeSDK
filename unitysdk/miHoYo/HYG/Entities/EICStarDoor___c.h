#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8C5BD0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC8C5C10)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__TRANSITIONTO_B__55_0_OFFSET UNITYSDK_OFFSET(0xC8C5C20)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__TRANSITIONTO_B__55_1_OFFSET UNITYSDK_OFFSET(0xC8C5CE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStarDoor___c_TypeDefinitionIndex = 14714;

	class EICStarDoor___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__55_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(EICStarDoor___c_TypeDefinitionIndex)->GetStaticField(0xFB70, 2);
		}
		static ::System::Action** StaticGet___9__55_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(EICStarDoor___c_TypeDefinitionIndex)->GetStaticField(0xFB78, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EICStarDoor___c_TypeDefinitionIndex)->GetStaticField(0xFB80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__CTOR_OFFSET))(this);
		}

		::System::Void _TransitionTo_b__55_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__TRANSITIONTO_B__55_0_OFFSET))(this);
		}

		::System::Void _TransitionTo_b__55_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__TRANSITIONTO_B__55_1_OFFSET))(this);
		}
	};
}
