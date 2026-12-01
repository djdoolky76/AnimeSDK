#pragma once
#include "unitysdk/unitysdk.h"

class CJLGAHPBMNL;
namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_BOOLEAN_DOGET_OFFSET UNITYSDK_OFFSET(0x152DED30)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_BOOLEAN__CTOR_OFFSET UNITYSDK_OFFSET(0x152DEDA0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_BOOLEAN___BASE_DOGET_OFFSET UNITYSDK_OFFSET(0x152DEDF0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDPublicVariableGet_Boolean_TypeDefinitionIndex = 82901;

	class LDPublicVariableGet_Boolean
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_BOOLEAN__CTOR_OFFSET))(this);
		}

		::System::Void DoGet(::CJLGAHPBMNL* ctx, ::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_BOOLEAN_DOGET_OFFSET))(this, ctx, key);
		}

		::System::Void __base_DoGet(::CJLGAHPBMNL* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_BOOLEAN___BASE_DOGET_OFFSET))(this, P0, P1);
		}
	};
}
