#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LPGPJGCAFJK_HMDLGAIMNHF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x131D9DD0)
#define LPGPJGCAFJK_HMDLGAIMNHF__CTOR_OFFSET UNITYSDK_OFFSET(0x131D9DC0)

inline static constexpr unsigned int LPGPJGCAFJK_HMDLGAIMNHF_TypeDefinitionIndex = 78116;

class LPGPJGCAFJK_HMDLGAIMNHF : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGPJGCAFJK_HMDLGAIMNHF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPGPJGCAFJK_HMDLGAIMNHF_EPOHBLMEBHH_OFFSET))(this);
	}
};
