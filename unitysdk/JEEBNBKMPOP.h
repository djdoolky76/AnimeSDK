#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DPIECDHEHID;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JEEBNBKMPOP__CTOR_OFFSET UNITYSDK_OFFSET(0x16258E90)

inline static constexpr unsigned int JEEBNBKMPOP_TypeDefinitionIndex = 66764;

class JEEBNBKMPOP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::DPIECDHEHID*>*>* ALNKGLHNLCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEBNBKMPOP__CTOR_OFFSET))(this);
	}
};
