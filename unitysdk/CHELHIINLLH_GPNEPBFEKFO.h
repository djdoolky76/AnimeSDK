#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelMonsterPortableHudBaseChildWindowController; }
template <typename T> class JKJKABGEMKC_1;

#define CHELHIINLLH_GPNEPBFEKFO_KMPEHCDBDOH_OFFSET UNITYSDK_OFFSET(0x15E74BD0)
#define CHELHIINLLH_GPNEPBFEKFO__CTOR_OFFSET UNITYSDK_OFFSET(0x15E5DB40)

inline static constexpr unsigned int CHELHIINLLH_GPNEPBFEKFO_TypeDefinitionIndex = 95125;

class CHELHIINLLH_GPNEPBFEKFO : public ::System::Object
{
public:
	::MoleMole::UIInLevelMonsterPortableHudBaseChildWindowController* DCFGPKLKLCF; // 0x10
	::JKJKABGEMKC_1<::MoleMole::UIInLevelMonsterPortableHudBaseChildWindowController*>* BAJOMODLNCG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_GPNEPBFEKFO__CTOR_OFFSET))(this);
	}

	::System::Void KMPEHCDBDOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_GPNEPBFEKFO_KMPEHCDBDOH_OFFSET))(this);
	}
};
