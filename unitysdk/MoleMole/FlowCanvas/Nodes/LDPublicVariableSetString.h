#pragma once
#include "unitysdk/unitysdk.h"

class CJLGAHPBMNL;

#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETSTRING_DOSET_OFFSET UNITYSDK_OFFSET(0x1316B300)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0x1316B4E0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETSTRING___BASE_DOSET_OFFSET UNITYSDK_OFFSET(0x1316B530)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDPublicVariableSetString_TypeDefinitionIndex = 62831;

	class LDPublicVariableSetString
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETSTRING__CTOR_OFFSET))(this);
		}

		::System::Void DoSet(::CJLGAHPBMNL* ctx)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETSTRING_DOSET_OFFSET))(this, ctx);
		}

		::System::Void __base_DoSet(::CJLGAHPBMNL* P0)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETSTRING___BASE_DOSET_OFFSET))(this, P0);
		}
	};
}
