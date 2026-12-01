#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNPMAOMKOC.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::ChessStateMachine { class ConfigBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KCAOMNKBJPG_EFBFJFJNJNL_OFFSET UNITYSDK_OFFSET(0x1793C490)
#define KCAOMNKBJPG_EOOPNKHNJPN_OFFSET UNITYSDK_OFFSET(0x1793C340)
#define KCAOMNKBJPG_HJKJCEBHPPP_OFFSET UNITYSDK_OFFSET(0x1793C3B0)
#define KCAOMNKBJPG_NOAMPGDFIFC_OFFSET UNITYSDK_OFFSET(0x1793C0C0)
#define KCAOMNKBJPG_PHLAOANNGEN_OFFSET UNITYSDK_OFFSET(0x1793C350)
#define KCAOMNKBJPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1793C010)

inline static constexpr unsigned int KCAOMNKBJPG_TypeDefinitionIndex = 72928;

class KCAOMNKBJPG : public ::System::Object
{
public:
	::KCAOMNKBJPG* AKILBKENLJM; // 0x10
	::KCAOMNKBJPG* FLMBHOFPEPN; // 0x18
	::System::String* NEMKIJAJPDC; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::KCAOMNKBJPG*>* OOMNGIJPBEA; // 0x28
	::System::String* guid; // 0x30
	::KCAOMNKBJPG* AFFIBIGLDFF; // 0x38
	::IKNPMAOMKOC KDCKLDNGMBH; // 0x40
	::System::Boolean HMKOAIGAADB; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAOMNKBJPG__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::KCAOMNKBJPG*>* NOAMPGDFIFC()
	{
		return ((::System::Collections::Generic::List_1<::KCAOMNKBJPG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAOMNKBJPG_NOAMPGDFIFC_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::KCAOMNKBJPG*>* EOOPNKHNJPN()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::KCAOMNKBJPG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAOMNKBJPG_EOOPNKHNJPN_OFFSET))(this);
	}

	::System::Void PHLAOANNGEN(::MoleMole::ChessStateMachine::ConfigBase* CBNGJDFLGFO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ChessStateMachine::ConfigBase*))((::PBYTE)hIl2Cpp + KCAOMNKBJPG_PHLAOANNGEN_OFFSET))(this, CBNGJDFLGFO);
	}

	::KCAOMNKBJPG* HJKJCEBHPPP(::System::String* LFBJDAEHMKC)
	{
		return ((::KCAOMNKBJPG*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KCAOMNKBJPG_HJKJCEBHPPP_OFFSET))(this, LFBJDAEHMKC);
	}

	::System::Void EFBFJFJNJNL(::System::Collections::Generic::Dictionary_2<::System::String*, ::KCAOMNKBJPG*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::KCAOMNKBJPG*>*))((::PBYTE)hIl2Cpp + KCAOMNKBJPG_EFBFJFJNJNL_OFFSET))(this, HNKPIJBBEMN);
	}
};
