#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFGEOOIBMPD__CTOR_OFFSET UNITYSDK_OFFSET(0x13746820)

inline static constexpr unsigned int BFGEOOIBMPD_TypeDefinitionIndex = 90529;

class BFGEOOIBMPD : public ::System::Object
{
public:
	::System::Action* BEELHLNPOKN; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* ECLDLPGILDB; // 0x18
	::System::String* MBBKLJCBHOO; // 0x20
	::System::Int32 CHBNHJFKHCG; // 0x28
	::System::Int32 IHEMIKPDMIJ; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGEOOIBMPD__CTOR_OFFSET))(this);
	}
};
