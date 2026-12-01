#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKOJBKDBKOJ.h"
#include "unitysdk/System/Object.h"

class EENBMENONDN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LDDDKDBPOIH__CTOR_OFFSET UNITYSDK_OFFSET(0x12E29420)

inline static constexpr unsigned int LDDDKDBPOIH_TypeDefinitionIndex = 77791;

class LDDDKDBPOIH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* FJGMPBHNOKH; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* HFHOGKFLEFC; // 0x18
	::System::String* KELCDBHEJEF; // 0x20
	::System::Single FJIAFPCJBII; // 0x28
	::System::Single NFJEEOJCHNM; // 0x2C
	::CKOJBKDBKOJ HGEINIGJLHA; // 0x30

	::System::Void _ctor(::EENBMENONDN* DOBMEPLFFJN)
	{
		return ((::System::Void(*)(::PVOID, ::EENBMENONDN*))((::PBYTE)hIl2Cpp + LDDDKDBPOIH__CTOR_OFFSET))(this, DOBMEPLFFJN);
	}
};
