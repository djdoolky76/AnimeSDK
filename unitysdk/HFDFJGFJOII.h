#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HFDFJGFJOII__CTOR_OFFSET UNITYSDK_OFFSET(0x17571890)

inline static constexpr unsigned int HFDFJGFJOII_TypeDefinitionIndex = 73918;

class HFDFJGFJOII : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::String*>*>* BPAPEBBCOJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDFJGFJOII__CTOR_OFFSET))(this);
	}
};
