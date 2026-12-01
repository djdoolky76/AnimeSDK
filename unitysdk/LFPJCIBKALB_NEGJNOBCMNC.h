#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFPJCIBKALB;
namespace MoleMole { class UIWindowController; }

#define LFPJCIBKALB_NEGJNOBCMNC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x165374E0)
#define LFPJCIBKALB_NEGJNOBCMNC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x165387D0)
#define LFPJCIBKALB_NEGJNOBCMNC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16538830)
#define LFPJCIBKALB_NEGJNOBCMNC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x165387E0)
#define LFPJCIBKALB_NEGJNOBCMNC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x165374D0)
#define LFPJCIBKALB_NEGJNOBCMNC__CTOR_OFFSET UNITYSDK_OFFSET(0x165374C0)

inline static constexpr unsigned int LFPJCIBKALB_NEGJNOBCMNC_TypeDefinitionIndex = 85697;

class LFPJCIBKALB_NEGJNOBCMNC : public ::System::Object
{
public:
	::LFPJCIBKALB* FNBOEMNMCMG; // 0x10
	::MoleMole::UIWindowController* PFOKOFCEFAB; // 0x18
	::System::Single GGDFNPMJNBF; // 0x20
	::System::Boolean JODDEHADNDJ; // 0x24
	::System::Byte _padding0[0x3];
	::System::Single NIBJCEEMHIJ; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x2C
	::System::Single JDGPOCBBICN; // 0x30

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFPJCIBKALB_NEGJNOBCMNC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_NEGJNOBCMNC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_NEGJNOBCMNC_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_NEGJNOBCMNC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_NEGJNOBCMNC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_NEGJNOBCMNC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
