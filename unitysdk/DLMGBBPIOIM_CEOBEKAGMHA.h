#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class CGDFJLDDCHO;
class DLMGBBPIOIM_BCBOFDKOPND;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DLMGBBPIOIM_CEOBEKAGMHA_GEKJNMEOIEE_OFFSET UNITYSDK_OFFSET(0x161D29E0)
#define DLMGBBPIOIM_CEOBEKAGMHA__CTOR_OFFSET UNITYSDK_OFFSET(0x161D29D0)

inline static constexpr unsigned int DLMGBBPIOIM_CEOBEKAGMHA_TypeDefinitionIndex = 59561;

class DLMGBBPIOIM_CEOBEKAGMHA : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* LFGAKJDIDGA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::CGDFJLDDCHO*>* KJPBGGBOADG; // 0x18
	::DLMGBBPIOIM_BCBOFDKOPND* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMGBBPIOIM_CEOBEKAGMHA__CTOR_OFFSET))(this);
	}

	::System::Boolean GEKJNMEOIEE(::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::CGDFJLDDCHO*> MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::CGDFJLDDCHO*>))((::PBYTE)hIl2Cpp + DLMGBBPIOIM_CEOBEKAGMHA_GEKJNMEOIEE_OFFSET))(this, MGGDCJKMBEP);
	}
};
