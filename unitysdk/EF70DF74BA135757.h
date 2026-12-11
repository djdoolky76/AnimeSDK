#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B3F085F569981C0F.h"

class EADD547BFCB0537C;
namespace miHoYo::HYG::LevelFlow { class CfgFlowBase; }

#define EF70DF74BA135757_A55FA1A4A8540FAD_OFFSET UNITYSDK_OFFSET(0xC646030)
#define EF70DF74BA135757__CTOR_OFFSET UNITYSDK_OFFSET(0xC6460E0)

inline static constexpr unsigned int EF70DF74BA135757_TypeDefinitionIndex = 13581;

class EF70DF74BA135757 : public ::B3F085F569981C0F
{
public:
	::System::Void _ctor(::miHoYo::HYG::LevelFlow::CfgFlowBase* A9FF222B598023D1, ::EADD547BFCB0537C* B809A3C0F078FED2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LevelFlow::CfgFlowBase*, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + EF70DF74BA135757__CTOR_OFFSET))(this, A9FF222B598023D1, B809A3C0F078FED2);
	}

	::System::Void A55FA1A4A8540FAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF70DF74BA135757_A55FA1A4A8540FAD_OFFSET))(this);
	}
};
