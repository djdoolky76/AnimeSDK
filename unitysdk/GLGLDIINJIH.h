#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFMBOELBLJD.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GLGLDIINJIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F446B70)

inline static constexpr unsigned int GLGLDIINJIH_TypeDefinitionIndex = 97627;

class GLGLDIINJIH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::HFMBOELBLJD>* HFEPLDHLCLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGLDIINJIH__CTOR_OFFSET))(this);
	}
};
