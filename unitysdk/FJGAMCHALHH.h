#pragma once
#include "unitysdk/unitysdk.h"

class JGBLDDBEOBC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FJGAMCHALHH_METHOD_2_OFFSET UNITYSDK_OFFSET(0xE481700)
#define FJGAMCHALHH_NDFBCBOLIBE_OFFSET UNITYSDK_OFFSET(0xE4D7440)
#define FJGAMCHALHH__CTOR_OFFSET UNITYSDK_OFFSET(0xE481660)

inline static constexpr unsigned int FJGAMCHALHH_TypeDefinitionIndex = 21909;

class FJGAMCHALHH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt16, ::JGBLDDBEOBC*>* Field_0; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGAMCHALHH__CTOR_OFFSET))(this);
	}

	::System::Boolean NDFBCBOLIBE(::System::UInt16 KOLBHLMKMCK, ::JGBLDDBEOBC*& CPNNFJICBAE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt16, ::JGBLDDBEOBC*&))((::PBYTE)hIl2Cpp + FJGAMCHALHH_NDFBCBOLIBE_OFFSET))(this, KOLBHLMKMCK, CPNNFJICBAE);
	}

	::System::Void Method_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGAMCHALHH_METHOD_2_OFFSET))(this);
	}
};
