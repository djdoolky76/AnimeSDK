#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::MiniGame::TartarusHounds::View { class ViewEntityGame; }

#define IAOOOILLOBH_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x18A26180)
#define IAOOOILLOBH_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x18A26120)
#define IAOOOILLOBH_IMDNIAGLMPH_OFFSET UNITYSDK_OFFSET(0x18A260E0)
#define IAOOOILLOBH_LABKDLJMHDP_OFFSET UNITYSDK_OFFSET(0x18A25F80)
#define IAOOOILLOBH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A25F70)

inline static constexpr unsigned int IAOOOILLOBH_TypeDefinitionIndex = 70290;

class IAOOOILLOBH : public ::System::Object
{
public:
	::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame* EMJLAEOOPON; // 0x10

	::System::Void _ctor(::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame* EMJLAEOOPON)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame*))((::PBYTE)hIl2Cpp + IAOOOILLOBH__CTOR_OFFSET))(this, EMJLAEOOPON);
	}

	::System::Void LABKDLJMHDP(::System::Int32 BLGEKFNHHML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IAOOOILLOBH_LABKDLJMHDP_OFFSET))(this, BLGEKFNHHML);
	}

	::System::Void IMDNIAGLMPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOOOILLOBH_IMDNIAGLMPH_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IAOOOILLOBH_HGIHKAMDCAO_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOOOILLOBH_EBKNDCDKOGD_OFFSET))(this);
	}
};
