#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DJPNKLECDGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17C14990)

inline static constexpr unsigned int DJPNKLECDGJ_TypeDefinitionIndex = 90927;

class DJPNKLECDGJ
{
public:
	::System::Collections::Generic::List_1<::System::String*>* FCMKFFBLCEG; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* DCFLLIHICLI; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* JCIFNKHEILP; // 0x38
	::System::String* GNMDMNFJOLC; // 0x40
	::System::Int32 EMEGFLCPNHO; // 0x48
	::System::Int32 OAMPBKJELMP; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPNKLECDGJ__CTOR_OFFSET))(this);
	}
};
