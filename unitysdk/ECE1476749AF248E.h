#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B3F085F569981C0F.h"

class EADD547BFCB0537C;
namespace miHoYo::HYG::LevelFlow { class CfgFlowBase; }

#define ECE1476749AF248E_A55FA1A4A8540FAD_OFFSET UNITYSDK_OFFSET(0xB990530)
#define ECE1476749AF248E__CTOR_OFFSET UNITYSDK_OFFSET(0xB9905D0)

inline static constexpr unsigned int ECE1476749AF248E_TypeDefinitionIndex = 976;

class ECE1476749AF248E : public ::B3F085F569981C0F
{
public:
	::System::Void _ctor(::miHoYo::HYG::LevelFlow::CfgFlowBase* A9FF222B598023D1, ::EADD547BFCB0537C* B809A3C0F078FED2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LevelFlow::CfgFlowBase*, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + ECE1476749AF248E__CTOR_OFFSET))(this, A9FF222B598023D1, B809A3C0F078FED2);
	}

	::System::Void A55FA1A4A8540FAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECE1476749AF248E_A55FA1A4A8540FAD_OFFSET))(this);
	}
};
