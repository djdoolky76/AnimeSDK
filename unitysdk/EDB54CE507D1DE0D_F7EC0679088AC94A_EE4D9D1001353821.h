#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EDB54CE507D1DE0D_F7EC0679088AC94A_EE4D9D1001353821__CTOR_OFFSET UNITYSDK_OFFSET(0x9ED6430)

inline static constexpr unsigned int EDB54CE507D1DE0D_F7EC0679088AC94A_EE4D9D1001353821_TypeDefinitionIndex = 23296;

class EDB54CE507D1DE0D_F7EC0679088AC94A_EE4D9D1001353821 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* B941D35B89E9533C; // 0x10
	::System::Boolean BC17D49E46CA202F; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single A0929A1B11E1565C; // 0x1C
	::System::Single FC3531593F7372C9; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDB54CE507D1DE0D_F7EC0679088AC94A_EE4D9D1001353821__CTOR_OFFSET))(this);
	}
};
