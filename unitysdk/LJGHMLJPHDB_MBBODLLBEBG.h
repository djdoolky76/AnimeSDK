#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LJGHMLJPHDB_MBBODLLBEBG__CTOR_OFFSET UNITYSDK_OFFSET(0x183D4910)

inline static constexpr unsigned int LJGHMLJPHDB_MBBODLLBEBG_TypeDefinitionIndex = 59824;

class LJGHMLJPHDB_MBBODLLBEBG : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LOKLLNGOLCA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGHMLJPHDB_MBBODLLBEBG__CTOR_OFFSET))(this);
	}
};
