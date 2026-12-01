#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }

#define PAMOIGCKINE_BKADHCKALIC_GHGOKFNJKHC_OFFSET UNITYSDK_OFFSET(0x1958F0F0)
#define PAMOIGCKINE_BKADHCKALIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1958F0E0)

inline static constexpr unsigned int PAMOIGCKINE_BKADHCKALIC_TypeDefinitionIndex = 48096;

class PAMOIGCKINE_BKADHCKALIC : public ::System::Object
{
public:
	::System::Int32 OAKOLNOMOPK; // 0x10
	::System::Int32 POHNJGLLFEO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMOIGCKINE_BKADHCKALIC__CTOR_OFFSET))(this);
	}

	::MoleMole::UIWindowController* GHGOKFNJKHC()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAMOIGCKINE_BKADHCKALIC_GHGOKFNJKHC_OFFSET))(this);
	}
};
