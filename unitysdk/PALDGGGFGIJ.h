#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEOLFOGPDKN.h"

class HFKBODOKCJP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PALDGGGFGIJ_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x1D917CC0)
#define PALDGGGFGIJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D917EF0)
#define PALDGGGFGIJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D917E70)
#define PALDGGGFGIJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D917C80)
#define PALDGGGFGIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D917F40)

inline static constexpr unsigned int PALDGGGFGIJ_TypeDefinitionIndex = 16692;

class PALDGGGFGIJ
{
public:
	::KEOLFOGPDKN KCEHKENCMFF; // 0x20
	::Il2CppArray<::HFKBODOKCJP*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PALDGGGFGIJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PALDGGGFGIJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::KEOLFOGPDKN FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::KEOLFOGPDKN))((::PBYTE)hIl2Cpp + PALDGGGFGIJ_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PALDGGGFGIJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PALDGGGFGIJ_HLAKNAIHFME_OFFSET))(this);
	}
};
