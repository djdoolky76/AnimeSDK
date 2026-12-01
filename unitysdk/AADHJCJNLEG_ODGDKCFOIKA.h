#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AADHJCJNLEG_ODGDKCFOIKA_HALCGNDDFFA_OFFSET UNITYSDK_OFFSET(0x15768240)
#define AADHJCJNLEG_ODGDKCFOIKA__CTOR_OFFSET UNITYSDK_OFFSET(0x15768230)

inline static constexpr unsigned int AADHJCJNLEG_ODGDKCFOIKA_TypeDefinitionIndex = 44950;

class AADHJCJNLEG_ODGDKCFOIKA : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* GMDLMNGHCPP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_ODGDKCFOIKA__CTOR_OFFSET))(this);
	}

	::System::Void HALCGNDDFFA(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_ODGDKCFOIKA_HALCGNDDFFA_OFFSET))(this, GDNBCIDDGGF);
	}
};
