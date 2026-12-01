#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANHJCDENPPA;
namespace MoleMole { class UIControllerContextBase; }

#define NGHEILFBPCH_ANMAIOPHCEC_NPKFBJDIDLI_OFFSET UNITYSDK_OFFSET(0x12A1E110)
#define NGHEILFBPCH_ANMAIOPHCEC__CTOR_OFFSET UNITYSDK_OFFSET(0x12A1E100)

inline static constexpr unsigned int NGHEILFBPCH_ANMAIOPHCEC_TypeDefinitionIndex = 47743;

class NGHEILFBPCH_ANMAIOPHCEC : public ::System::Object
{
public:
	::MoleMole::UIControllerContextBase* CPMGEMGIBAG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_ANMAIOPHCEC__CTOR_OFFSET))(this);
	}

	::System::Void NPKFBJDIDLI(::ANHJCDENPPA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::ANHJCDENPPA*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_ANMAIOPHCEC_NPKFBJDIDLI_OFFSET))(this, KGJJFADDCOI);
	}
};
