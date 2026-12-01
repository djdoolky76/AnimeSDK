#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PJKKEDFPNOG__CTOR_OFFSET UNITYSDK_OFFSET(0x18038FA0)

inline static constexpr unsigned int PJKKEDFPNOG_TypeDefinitionIndex = 76426;

class PJKKEDFPNOG : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* FFALLDOMKJL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKKEDFPNOG__CTOR_OFFSET))(this);
	}
};
