#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class NPMDJLIFFLE;
class ODFHHJICIPE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GCGBOCLKJMC_JCBBFJMNHFM_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x12D81F80)
#define GCGBOCLKJMC_JCBBFJMNHFM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12D81E80)
#define GCGBOCLKJMC_JCBBFJMNHFM__CTOR_OFFSET UNITYSDK_OFFSET(0x12D81FD0)

inline static constexpr unsigned int GCGBOCLKJMC_JCBBFJMNHFM_TypeDefinitionIndex = 92482;

class GCGBOCLKJMC_JCBBFJMNHFM : public ::System::Object
{
public:
	::ODFHHJICIPE* CCEMMEKCAOH; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* BOFBAGDKIML; // 0x18
	::MoleMole::EntityHandle OPIFMICIEAJ; // 0x20
	::NPMDJLIFFLE* POAGDDBDOBD; // 0x30
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* OBMKEHCBJLF; // 0x38
	::System::Single BLNCPNDLADH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGBOCLKJMC_JCBBFJMNHFM__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGBOCLKJMC_JCBBFJMNHFM_DISPOSE_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGBOCLKJMC_JCBBFJMNHFM_BEFORERECYCLE_OFFSET))(this);
	}
};
