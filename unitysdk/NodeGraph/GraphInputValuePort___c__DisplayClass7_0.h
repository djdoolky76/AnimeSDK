#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/System/Object.h"

#define NODEGRAPH_GRAPHINPUTVALUEPORT___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x136B65E0)
#define NODEGRAPH_GRAPHINPUTVALUEPORT___C__DISPLAYCLASS7_0__SETVALUE_B__0_OFFSET UNITYSDK_OFFSET(0x136B65F0)

namespace NodeGraph
{
	inline static constexpr unsigned int GraphInputValuePort___c__DisplayClass7_0_TypeDefinitionIndex = 81821;

	class GraphInputValuePort___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::MEPCLABEJOI value; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHINPUTVALUEPORT___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI _SetValue_b__0()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_GRAPHINPUTVALUEPORT___C__DISPLAYCLASS7_0__SETVALUE_B__0_OFFSET))(this);
		}
	};
}
