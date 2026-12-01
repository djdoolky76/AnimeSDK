#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPMAEMHNBDJ;
class HLALKOGNBKE;
class IIJKOHNAOPH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IIJKOHNAOPH_BANAELBNOCN_GECEPLLJFJI_OFFSET UNITYSDK_OFFSET(0x18E1B850)
#define IIJKOHNAOPH_BANAELBNOCN__CTOR_OFFSET UNITYSDK_OFFSET(0x18E1B840)

inline static constexpr unsigned int IIJKOHNAOPH_BANAELBNOCN_TypeDefinitionIndex = 92583;

class IIJKOHNAOPH_BANAELBNOCN : public ::System::Object
{
public:
	::IIJKOHNAOPH* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::HLALKOGNBKE*>* HLFHIDNNCEN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_BANAELBNOCN__CTOR_OFFSET))(this);
	}

	::System::Boolean GECEPLLJFJI(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_BANAELBNOCN_GECEPLLJFJI_OFFSET))(this, KJHCACIPENN);
	}
};
