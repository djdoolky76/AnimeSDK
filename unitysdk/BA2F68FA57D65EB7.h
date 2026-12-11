#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/InfoMessageType.h"

namespace System { class String; }

#define BA2F68FA57D65EB7__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D175A0)
#define BA2F68FA57D65EB7__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D175B0)
#define BA2F68FA57D65EB7__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D175C0)
#define BA2F68FA57D65EB7__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17590)

inline static constexpr unsigned int BA2F68FA57D65EB7_TypeDefinitionIndex = 59939;

class BA2F68FA57D65EB7 : public ::System::Attribute
{
public:
	::System::String* BE2E9F2A73A477CF; // 0x10
	::miHoYo::HYG::EditorAttr::InfoMessageType A8FCBDC0D7BB5A0B; // 0x18

	::System::Void _ctor(::miHoYo::HYG::EditorAttr::InfoMessageType E513B9D8AA9B046A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::InfoMessageType))((::PBYTE)hIl2Cpp + BA2F68FA57D65EB7__CTOR_OFFSET))(this, E513B9D8AA9B046A);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA2F68FA57D65EB7__CTOR_1_OFFSET))(this);
	}

	::System::Void _ctor_2(::System::String* F09C4FCB7F1F4F7F, ::miHoYo::HYG::EditorAttr::InfoMessageType E513B9D8AA9B046A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EditorAttr::InfoMessageType))((::PBYTE)hIl2Cpp + BA2F68FA57D65EB7__CTOR_2_OFFSET))(this, F09C4FCB7F1F4F7F, E513B9D8AA9B046A);
	}

	::System::Void _ctor_3(::System::String* F09C4FCB7F1F4F7F)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BA2F68FA57D65EB7__CTOR_3_OFFSET))(this, F09C4FCB7F1F4F7F);
	}
};
