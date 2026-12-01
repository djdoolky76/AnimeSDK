#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEBMGJOCPJE__CTOR_OFFSET UNITYSDK_OFFSET(0x140CDCD0)

inline static constexpr unsigned int NEBMGJOCPJE_TypeDefinitionIndex = 91182;

class NEBMGJOCPJE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* EJIGOOCHHFP; // 0x10
	::System::String* IHNEHJAJIMJ; // 0x18
	::System::Boolean DGDDPGGCLLH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBMGJOCPJE__CTOR_OFFSET))(this);
	}
};
