#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CADPDDGGDEF__CTOR_OFFSET UNITYSDK_OFFSET(0x18483ED0)

inline static constexpr unsigned int CADPDDGGDEF_TypeDefinitionIndex = 94379;

class CADPDDGGDEF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* NAAJKCNFHIN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADPDDGGDEF__CTOR_OFFSET))(this);
	}
};
