#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define FE041AD92262E4CB_FA8EF854AD50F081__CTOR_OFFSET UNITYSDK_OFFSET(0xC755D80)

inline static constexpr unsigned int FE041AD92262E4CB_FA8EF854AD50F081_TypeDefinitionIndex = 14061;

class FE041AD92262E4CB_FA8EF854AD50F081 : public ::System::Object
{
public:
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::System::String* A218E90267692F4A; // 0x18
	::System::Type* F001312809ED3B48; // 0x20
	::System::String* F4332CE61B24CE2F; // 0x28
	::System::DateTime E593720934ACDA9A; // 0x30
	::System::Boolean BC691CF8F3179009; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_FA8EF854AD50F081__CTOR_OFFSET))(this);
	}
};
