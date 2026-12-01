#pragma once
#include "unitysdk/unitysdk.h"

class CJLGAHPBMNL;
namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_STRING_DOGET_OFFSET UNITYSDK_OFFSET(0x13CFFA90)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_STRING__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFFB00)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_STRING___BASE_DOGET_OFFSET UNITYSDK_OFFSET(0x13CFFB50)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDPublicVariableGet_String_TypeDefinitionIndex = 57630;

	class LDPublicVariableGet_String
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_STRING__CTOR_OFFSET))(this);
		}

		::System::Void DoGet(::CJLGAHPBMNL* ctx, ::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_STRING_DOGET_OFFSET))(this, ctx, key);
		}

		::System::Void __base_DoGet(::CJLGAHPBMNL* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLEGET_STRING___BASE_DOGET_OFFSET))(this, P0, P1);
		}
	};
}
