#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KHCMGKKBMNH;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_MULTIINTERACTIONVOTARGETSUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1531E820)
#define MOLEMOLE_MULTIINTERACTIONVOTARGETSUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1531E860)
#define MOLEMOLE_MULTIINTERACTIONVOTARGETSUBSYSTEM___C__GET__INTERACTIONACTIVATEDPREDICATE_B__24_0_OFFSET UNITYSDK_OFFSET(0x1531E870)

namespace MoleMole
{
	inline static constexpr unsigned int MultiInteractionVoTargetSubSystem___c_TypeDefinitionIndex = 89084;

	class MultiInteractionVoTargetSubSystem___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::KHCMGKKBMNH*, ::System::Boolean>** StaticGet___9__24_0()
		{
			return (::System::Func_2<::KHCMGKKBMNH*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MultiInteractionVoTargetSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x499D0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MultiInteractionVoTargetSubSystem___c_TypeDefinitionIndex)->GetStaticField(0x499D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MULTIINTERACTIONVOTARGETSUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MULTIINTERACTIONVOTARGETSUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _get__interactionActivatedPredicate_b__24_0(::KHCMGKKBMNH* interaction)
		{
			return ((::System::Boolean(*)(::PVOID, ::KHCMGKKBMNH*))((::PBYTE)hIl2Cpp + MOLEMOLE_MULTIINTERACTIONVOTARGETSUBSYSTEM___C__GET__INTERACTIONACTIVATEDPREDICATE_B__24_0_OFFSET))(this, interaction);
		}
	};
}
