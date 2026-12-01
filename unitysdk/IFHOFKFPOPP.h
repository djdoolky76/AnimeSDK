#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFHOFKFPOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x16594EE0)

inline static constexpr unsigned int IFHOFKFPOPP_TypeDefinitionIndex = 52003;

class IFHOFKFPOPP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* AELNBMLMDGK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFHOFKFPOPP__CTOR_OFFSET))(this);
	}
};
