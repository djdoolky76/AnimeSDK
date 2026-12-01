#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::DataBind { class AsyncDestroyTrigger; }

#define MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER_IMGJENOEEPC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E557B70)
#define MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER_IMGJENOEEPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E557990)

namespace MoleMole::DataBind
{
	inline static constexpr unsigned int AsyncDestroyTrigger_IMGJENOEEPC_TypeDefinitionIndex = 35698;

	class AsyncDestroyTrigger_IMGJENOEEPC : public ::System::Object
	{
	public:
		::MoleMole::DataBind::AsyncDestroyTrigger* EONMIAMEJOH; // 0x10

		::System::Void _ctor(::MoleMole::DataBind::AsyncDestroyTrigger* EONMIAMEJOH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::DataBind::AsyncDestroyTrigger*))((::PBYTE)hIl2Cpp + MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER_IMGJENOEEPC__CTOR_OFFSET))(this, EONMIAMEJOH);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER_IMGJENOEEPC_MOVENEXT_OFFSET))(this);
		}
	};
}
