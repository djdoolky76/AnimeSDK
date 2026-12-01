#pragma once
#include "unitysdk/unitysdk.h"

class CJLGAHPBMNL;

#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETINT_DOSET_OFFSET UNITYSDK_OFFSET(0x13429F40)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETINT__CTOR_OFFSET UNITYSDK_OFFSET(0x1342A110)
#define MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETINT___BASE_DOSET_OFFSET UNITYSDK_OFFSET(0x1342A160)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDPublicVariableSetInt_TypeDefinitionIndex = 52199;

	class LDPublicVariableSetInt
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETINT__CTOR_OFFSET))(this);
		}

		::System::Void DoSet(::CJLGAHPBMNL* ctx)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETINT_DOSET_OFFSET))(this, ctx);
		}

		::System::Void __base_DoSet(::CJLGAHPBMNL* P0)
		{
			return ((::System::Void(*)(::PVOID, ::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDPUBLICVARIABLESETINT___BASE_DOSET_OFFSET))(this, P0);
		}
	};
}
