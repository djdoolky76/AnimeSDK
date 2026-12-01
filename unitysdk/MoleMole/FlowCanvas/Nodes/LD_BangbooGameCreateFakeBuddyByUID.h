#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_BANGBOOGAMECREATEFAKEBUDDYBYUID_INVOKE_OFFSET UNITYSDK_OFFSET(0x12A93060)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_BANGBOOGAMECREATEFAKEBUDDYBYUID__CTOR_OFFSET UNITYSDK_OFFSET(0x12A930E0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_BangbooGameCreateFakeBuddyByUID_TypeDefinitionIndex = 43813;

	class LD_BangbooGameCreateFakeBuddyByUID
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_BANGBOOGAMECREATEFAKEBUDDYBYUID__CTOR_OFFSET))(this);
		}

		::MoleMole::EntityHandle Invoke(::System::UInt32 uid, ::System::String* spawnPointName)
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_BANGBOOGAMECREATEFAKEBUDDYBYUID_INVOKE_OFFSET))(this, uid, spawnPointName);
		}
	};
}
