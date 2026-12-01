#pragma once
#include "unitysdk/unitysdk.h"

class CJLGAHPBMNL;
namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_INT_DOGET_OFFSET UNITYSDK_OFFSET(0x1B9280A0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_INT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B928110)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_INT___BASE_DOGET_OFFSET UNITYSDK_OFFSET(0x1B928160)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDPublicVariableGet_Int_TypeDefinitionIndex = 45310;

	class LDPublicVariableGet_Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_INT__CTOR_OFFSET))(this);
		}

		::System::Void DoGet(::CJLGAHPBMNL* ctx, ::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_INT_DOGET_OFFSET))(this, ctx, key);
		}

		::System::Void __base_DoGet(::CJLGAHPBMNL* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_INT___BASE_DOGET_OFFSET))(this, P0, P1);
		}
	};
}
