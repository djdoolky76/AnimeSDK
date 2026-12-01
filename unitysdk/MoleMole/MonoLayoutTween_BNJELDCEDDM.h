#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoLayoutTween; }
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOLAYOUTTWEEN_BNJELDCEDDM_OBBLHCPEEIF_OFFSET UNITYSDK_OFFSET(0x131B1AC0)
#define MOLEMOLE_MONOLAYOUTTWEEN_BNJELDCEDDM__CTOR_OFFSET UNITYSDK_OFFSET(0x131B1AB0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLayoutTween_BNJELDCEDDM_TypeDefinitionIndex = 91443;

	class MonoLayoutTween_BNJELDCEDDM : public ::System::Object
	{
	public:
		::MoleMole::MonoLayoutTween* FNBOEMNMCMG; // 0x10
		::System::Action* ODICOAMIMDA; // 0x18
		::UnityEngine::GameObject* GMDFINIGOGC; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_BNJELDCEDDM__CTOR_OFFSET))(this);
		}

		::System::Void OBBLHCPEEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_BNJELDCEDDM_OBBLHCPEEIF_OFFSET))(this);
		}
	};
}
