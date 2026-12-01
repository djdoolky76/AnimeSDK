#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AFIAHBNFEAL_DHIBOLMOJHB_AEAAOPAFMGH_GEBFEMPLHBL_OFFSET UNITYSDK_OFFSET(0x2150E550)
#define AFIAHBNFEAL_DHIBOLMOJHB_AEAAOPAFMGH__CTOR_OFFSET UNITYSDK_OFFSET(0x2150E2B0)

inline static constexpr unsigned int AFIAHBNFEAL_DHIBOLMOJHB_AEAAOPAFMGH_TypeDefinitionIndex = 29068;

class AFIAHBNFEAL_DHIBOLMOJHB_AEAAOPAFMGH : public ::System::Object
{
public:
	::System::Int32 LMABPCEMEEM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_DHIBOLMOJHB_AEAAOPAFMGH__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32> GEBFEMPLHBL(::System::String* ONFHHJELJBN, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* HDJMHIKMGCD)
	{
		return ((::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Int32>(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_DHIBOLMOJHB_AEAAOPAFMGH_GEBFEMPLHBL_OFFSET))(this, ONFHHJELJBN, HDJMHIKMGCD);
	}
};
