#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFOIPGLAPEK_ILCFAFCHFNN_OFFSET UNITYSDK_OFFSET(0x166C06E0)
#define IFOIPGLAPEK__CTOR_OFFSET UNITYSDK_OFFSET(0x166C06D0)

inline static constexpr unsigned int IFOIPGLAPEK_TypeDefinitionIndex = 83558;

class IFOIPGLAPEK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOIPGLAPEK__CTOR_OFFSET))(this);
	}

	static ::System::Void ILCFAFCHFNN(::System::String* DPIGCAPABPA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FKOAJCPHGHA)
	{
		return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + IFOIPGLAPEK_ILCFAFCHFNN_OFFSET))(DPIGCAPABPA, FKOAJCPHGHA);
	}
};
