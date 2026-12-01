#pragma once
#include "unitysdk/unitysdk.h"

class CJLGAHPBMNL;
namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_FLOAT_DOGET_OFFSET UNITYSDK_OFFSET(0x1B927FD0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_FLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B928040)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_FLOAT___BASE_DOGET_OFFSET UNITYSDK_OFFSET(0x1B928090)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDPublicVariableGet_Float_TypeDefinitionIndex = 83799;

	class LDPublicVariableGet_Float
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_FLOAT__CTOR_OFFSET))(this);
		}

		::System::Void DoGet(::CJLGAHPBMNL* ctx, ::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_FLOAT_DOGET_OFFSET))(this, ctx, key);
		}

		::System::Void __base_DoGet(::CJLGAHPBMNL* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_FLOAT___BASE_DOGET_OFFSET))(this, P0, P1);
		}
	};
}
