#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DFCMLLECGAF_EBPFICPKMGJ_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x15BA7240)
#define DFCMLLECGAF_EBPFICPKMGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA7230)

inline static constexpr unsigned int DFCMLLECGAF_EBPFICPKMGJ_TypeDefinitionIndex = 49256;

class DFCMLLECGAF_EBPFICPKMGJ : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCMLLECGAF_EBPFICPKMGJ__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCMLLECGAF_EBPFICPKMGJ_EPOHBLMEBHH_OFFSET))(this);
	}
};
