#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ACCE1D24BC691332_BDD8A1ED8283AA84_E80857B6B44BFDB3_OFFSET UNITYSDK_OFFSET(0xB4ECD10)
#define ACCE1D24BC691332_BDD8A1ED8283AA84__CTOR_OFFSET UNITYSDK_OFFSET(0xB4ECD00)

inline static constexpr unsigned int ACCE1D24BC691332_BDD8A1ED8283AA84_TypeDefinitionIndex = 7671;

class ACCE1D24BC691332_BDD8A1ED8283AA84 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::String*>* E43B939EA96EEB5C; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCE1D24BC691332_BDD8A1ED8283AA84__CTOR_OFFSET))(this);
	}

	::System::Boolean E80857B6B44BFDB3(::System::String* A4C6F942BBB43D99)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ACCE1D24BC691332_BDD8A1ED8283AA84_E80857B6B44BFDB3_OFFSET))(this, A4C6F942BBB43D99);
	}
};
