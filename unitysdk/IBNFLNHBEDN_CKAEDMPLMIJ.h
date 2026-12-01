#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IBNFLNHBEDN_CKAEDMPLMIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x166A7D30)

inline static constexpr unsigned int IBNFLNHBEDN_CKAEDMPLMIJ_TypeDefinitionIndex = 76151;

class IBNFLNHBEDN_CKAEDMPLMIJ : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::String*>* LDFOMHDGJGK; // 0x10
	::System::Int32 POPKMOPIICG; // 0x18
	::System::UInt32 ONMFNOKEPCO; // 0x1C
	::System::Int32 OMHOMOJDMCK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_CKAEDMPLMIJ__CTOR_OFFSET))(this);
	}
};
