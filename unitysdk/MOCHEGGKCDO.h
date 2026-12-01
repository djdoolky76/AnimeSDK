#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EAHBOIEFBHA;
class JOJELPECLLG;
class LBMNKIGPHHJ;
class OCNEHIILKCC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOCHEGGKCDO__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF1F10)

inline static constexpr unsigned int MOCHEGGKCDO_TypeDefinitionIndex = 54767;

class MOCHEGGKCDO : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::LBMNKIGPHHJ*>*>* EBBACJOBNLJ; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::JOJELPECLLG*>*>* JJAPPBPLDFE; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::OCNEHIILKCC*>*>* ACBCAHAJFFP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::EAHBOIEFBHA*>*>* LNIHLFIKPOF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOCHEGGKCDO__CTOR_OFFSET))(this);
	}
};
