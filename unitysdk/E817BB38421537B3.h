#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/InfoMessageType.h"

namespace System { class String; }

#define E817BB38421537B3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D185E0)
#define E817BB38421537B3__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D185F0)
#define E817BB38421537B3__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D18600)
#define E817BB38421537B3__CTOR_OFFSET UNITYSDK_OFFSET(0x13D185D0)

inline static constexpr unsigned int E817BB38421537B3_TypeDefinitionIndex = 60029;

class E817BB38421537B3 : public ::System::Attribute
{
public:
	::System::String* BE2E9F2A73A477CF; // 0x10
	::miHoYo::HYG::EditorAttr::InfoMessageType A8FCBDC0D7BB5A0B; // 0x18

	::System::Void _ctor(::miHoYo::HYG::EditorAttr::InfoMessageType E513B9D8AA9B046A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::InfoMessageType))((::PBYTE)hIl2Cpp + E817BB38421537B3__CTOR_OFFSET))(this, E513B9D8AA9B046A);
	}

	::System::Void _ctor_1(::System::String* F09C4FCB7F1F4F7F)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E817BB38421537B3__CTOR_1_OFFSET))(this, F09C4FCB7F1F4F7F);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E817BB38421537B3__CTOR_2_OFFSET))(this);
	}

	::System::Void _ctor_3(::System::String* F09C4FCB7F1F4F7F, ::miHoYo::HYG::EditorAttr::InfoMessageType E513B9D8AA9B046A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EditorAttr::InfoMessageType))((::PBYTE)hIl2Cpp + E817BB38421537B3__CTOR_3_OFFSET))(this, F09C4FCB7F1F4F7F, E513B9D8AA9B046A);
	}
};
