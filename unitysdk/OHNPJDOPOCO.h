#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJCNMIIIGLO.h"

class NHNEKMFNCCJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OHNPJDOPOCO_EECAIDNIGCE_OFFSET UNITYSDK_OFFSET(0x14A540E0)
#define OHNPJDOPOCO_NNABHHNHCOH_OFFSET UNITYSDK_OFFSET(0x14A53630)
#define OHNPJDOPOCO_OEMHIHKOPEG_OFFSET UNITYSDK_OFFSET(0x14A539C0)
#define OHNPJDOPOCO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A535A0)

inline static constexpr unsigned int OHNPJDOPOCO_TypeDefinitionIndex = 94550;

class OHNPJDOPOCO
{
public:
	::System::Collections::Generic::Dictionary_2<::EJCNMIIIGLO, ::System::Collections::Generic::List_1<::NHNEKMFNCCJ*>*>* KFGHIBGNNNJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNPJDOPOCO__CTOR_OFFSET))(this);
	}

	::System::Void NNABHHNHCOH(::NHNEKMFNCCJ* OJLHJEMLBOL)
	{
		return ((::System::Void(*)(::PVOID, ::NHNEKMFNCCJ*))((::PBYTE)hIl2Cpp + OHNPJDOPOCO_NNABHHNHCOH_OFFSET))(this, OJLHJEMLBOL);
	}

	::System::Collections::Generic::List_1<::NHNEKMFNCCJ*>* OEMHIHKOPEG(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Collections::Generic::List_1<::NHNEKMFNCCJ*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OHNPJDOPOCO_OEMHIHKOPEG_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void EECAIDNIGCE(::NHNEKMFNCCJ* OJLHJEMLBOL)
	{
		return ((::System::Void(*)(::PVOID, ::NHNEKMFNCCJ*))((::PBYTE)hIl2Cpp + OHNPJDOPOCO_EECAIDNIGCE_OFFSET))(this, OJLHJEMLBOL);
	}
};
