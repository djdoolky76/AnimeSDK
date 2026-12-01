#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_LDREADRABLEVELID_INVOKE_OFFSET UNITYSDK_OFFSET(0x1341F060)
#define MOLEMOLE_FLOWCANVAS_LDREADRABLEVELID__CTOR_OFFSET UNITYSDK_OFFSET(0x1341F1E0)

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int LDReadRABLevelId_TypeDefinitionIndex = 48386;

	class LDReadRABLevelId
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_LDREADRABLEVELID__CTOR_OFFSET))(this);
		}

		::System::Int32 Invoke()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_LDREADRABLEVELID_INVOKE_OFFSET))(this);
		}
	};
}
