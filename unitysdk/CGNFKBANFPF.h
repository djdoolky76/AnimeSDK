#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAAOLIANIOG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CGNFKBANFPF_BMMPIMENEJO_OFFSET UNITYSDK_OFFSET(0x18F5D000)
#define CGNFKBANFPF_ELCPMCNAEFC_OFFSET UNITYSDK_OFFSET(0x18F5D840)
#define CGNFKBANFPF__CTOR_OFFSET UNITYSDK_OFFSET(0x18F5CFF0)

inline static constexpr unsigned int CGNFKBANFPF_TypeDefinitionIndex = 62011;

class CGNFKBANFPF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNFKBANFPF__CTOR_OFFSET))(this);
	}

	static ::System::Void BMMPIMENEJO(::System::Collections::Generic::List_1<::AAAOLIANIOG*>*& CLIGEGFOKAI)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::AAAOLIANIOG*>*&))((::PBYTE)hIl2Cpp + CGNFKBANFPF_BMMPIMENEJO_OFFSET))(CLIGEGFOKAI);
	}

	static ::System::Boolean ELCPMCNAEFC(::System::UInt32 GDBFBIIFCPC)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + CGNFKBANFPF_ELCPMCNAEFC_OFFSET))(GDBFBIIFCPC);
	}
};
