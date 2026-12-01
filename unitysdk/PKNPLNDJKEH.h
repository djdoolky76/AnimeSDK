#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAFMKHDJMON.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PKNPLNDJKEH_DAACEGJDAHD_OFFSET UNITYSDK_OFFSET(0x1EDC77F0)
#define PKNPLNDJKEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC77E0)

inline static constexpr unsigned int PKNPLNDJKEH_TypeDefinitionIndex = 16089;

class PKNPLNDJKEH : public ::KAFMKHDJMON
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* NCPMPHMOHMN; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNPLNDJKEH__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* DAACEGJDAHD()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNPLNDJKEH_DAACEGJDAHD_OFFSET))(this);
	}
};
