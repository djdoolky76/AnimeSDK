#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HHFNMEJGCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA16A0)

inline static constexpr unsigned int HHFNMEJGCOM_TypeDefinitionIndex = 66949;

class HHFNMEJGCOM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* NCPGAEMHMLH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFNMEJGCOM__CTOR_OFFSET))(this);
	}
};
