#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MLLKCHLHDID_GDPEAKIHNOP_JOCOACFBMFI_OFFSET UNITYSDK_OFFSET(0x14918D60)
#define MLLKCHLHDID_GDPEAKIHNOP_LOPCEPOLDMO_OFFSET UNITYSDK_OFFSET(0x14918D50)
#define MLLKCHLHDID_GDPEAKIHNOP__CTOR_OFFSET UNITYSDK_OFFSET(0x14918D40)

inline static constexpr unsigned int MLLKCHLHDID_GDPEAKIHNOP_TypeDefinitionIndex = 94966;

class MLLKCHLHDID_GDPEAKIHNOP : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action* PKEMPOEHCNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_GDPEAKIHNOP__CTOR_OFFSET))(this);
	}

	::System::Void LOPCEPOLDMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_GDPEAKIHNOP_LOPCEPOLDMO_OFFSET))(this);
	}

	::System::Void JOCOACFBMFI(::System::Int32 FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLLKCHLHDID_GDPEAKIHNOP_JOCOACFBMFI_OFFSET))(this, FNBDDGINFIM);
	}
};
