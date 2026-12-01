#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class EOHLMJHNGPP;

#define MOLEMOLE_NONGACHAPERFORMSHOW_DIRECTSHOW_OFFSET UNITYSDK_OFFSET(0x1347D1B0)
#define MOLEMOLE_NONGACHAPERFORMSHOW_DOPROCESS_OFFSET UNITYSDK_OFFSET(0x1347D200)
#define MOLEMOLE_NONGACHAPERFORMSHOW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1347D0F0)
#define MOLEMOLE_NONGACHAPERFORMSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x1347D160)
#define MOLEMOLE_NONGACHAPERFORMSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1347D100)

namespace MoleMole
{
	inline static constexpr unsigned int NonGachaPerformShow_TypeDefinitionIndex = 53609;

	class NonGachaPerformShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::EOHLMJHNGPP* _context; // 0x28

		::System::Void _ctor(::EOHLMJHNGPP* context)
		{
			return ((::System::Void(*)(::PVOID, ::EOHLMJHNGPP*))((::PBYTE)hIl2Cpp + MOLEMOLE_NONGACHAPERFORMSHOW__CTOR_OFFSET))(this, context);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NONGACHAPERFORMSHOW_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NONGACHAPERFORMSHOW_ONPROCESS_OFFSET))(this);
		}

		::System::Void DirectShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NONGACHAPERFORMSHOW_DIRECTSHOW_OFFSET))(this);
		}

		::System::Void DoProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NONGACHAPERFORMSHOW_DOPROCESS_OFFSET))(this);
		}
	};
}
