#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HAAMOOFFOHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1754BD80)

inline static constexpr unsigned int HAAMOOFFOHK_TypeDefinitionIndex = 44930;

class HAAMOOFFOHK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* HPLHEILIHJM; // 0x10
	::System::String* HBECBIHICJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAMOOFFOHK__CTOR_OFFSET))(this);
	}
};
