#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCMMMCDLHKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEAC4A0)

inline static constexpr unsigned int BCMMMCDLHKG_TypeDefinitionIndex = 47153;

class BCMMMCDLHKG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NPDBCKIDANN; // 0x10
	::System::Boolean GLOHDDNLMLL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCMMMCDLHKG__CTOR_OFFSET))(this);
	}
};
