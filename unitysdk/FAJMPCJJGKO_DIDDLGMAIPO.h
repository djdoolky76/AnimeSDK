#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FAJMPCJJGKO;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAJMPCJJGKO_DIDDLGMAIPO_KNDIIPCICAB_OFFSET UNITYSDK_OFFSET(0x16C97760)
#define FAJMPCJJGKO_DIDDLGMAIPO__CTOR_OFFSET UNITYSDK_OFFSET(0x16C8B860)

inline static constexpr unsigned int FAJMPCJJGKO_DIDDLGMAIPO_TypeDefinitionIndex = 90123;

class FAJMPCJJGKO_DIDDLGMAIPO : public ::System::Object
{
public:
	::System::Action_2<::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*>* LACNGPIHBON; // 0x10
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x18
	::System::UInt32 MAICBCLEJJL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_DIDDLGMAIPO__CTOR_OFFSET))(this);
	}

	::System::Void KNDIIPCICAB(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_DIDDLGMAIPO_KNDIIPCICAB_OFFSET))(this, BCEPDKEODDN);
	}
};
