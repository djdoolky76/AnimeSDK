#pragma once
#include "unitysdk/unitysdk.h"

class CJLGAHPBMNL;

#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETBOOLEAN_DOSET_OFFSET UNITYSDK_OFFSET(0x150EDAC0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETBOOLEAN__CTOR_OFFSET UNITYSDK_OFFSET(0x150EDC90)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETBOOLEAN___BASE_DOSET_OFFSET UNITYSDK_OFFSET(0x150EDCE0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDPublicVariableSetBoolean_TypeDefinitionIndex = 47839;

	class LDPublicVariableSetBoolean
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETBOOLEAN__CTOR_OFFSET))(this);
		}

		::System::Void DoSet(::CJLGAHPBMNL* ctx)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETBOOLEAN_DOSET_OFFSET))(this, ctx);
		}

		::System::Void __base_DoSet(::CJLGAHPBMNL* P0)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETBOOLEAN___BASE_DOSET_OFFSET))(this, P0);
		}
	};
}
