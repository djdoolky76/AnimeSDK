#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define F88261F2ECB11A6B__CTOR_OFFSET UNITYSDK_OFFSET(0x8ECFE60)

inline static constexpr unsigned int F88261F2ECB11A6B_TypeDefinitionIndex = 21737;

class F88261F2ECB11A6B : public ::System::Attribute
{
public:
	::System::String* EE977A3E50412A09; // 0x10
	::System::Collections::Generic::HashSet_1<::System::String*>* B16B01AD73B7A9C7; // 0x18

	::System::Void _ctor(::System::String* EE977A3E50412A09, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + F88261F2ECB11A6B__CTOR_OFFSET))(this, EE977A3E50412A09, B16B01AD73B7A9C7);
	}
};
