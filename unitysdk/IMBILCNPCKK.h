#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFBMAIIJMDB.h"

namespace System { class String; }

#define IMBILCNPCKK_ABBKKLDHFJE_OFFSET UNITYSDK_OFFSET(0x1639A070)
#define IMBILCNPCKK_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x1639A0E0)
#define IMBILCNPCKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1639A020)

inline static constexpr unsigned int IMBILCNPCKK_TypeDefinitionIndex = 89180;

class IMBILCNPCKK
{
public:
	::Il2CppArray<::System::String*>* OPAIDJOMHJD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBILCNPCKK__CTOR_OFFSET))(this);
	}

	::System::Void ABBKKLDHFJE(::GFBMAIIJMDB KBOLAOHHOPB, ::System::String* KGCEBLMAJAJ)
	{
		return ((::System::Void(*)(::PVOID, ::GFBMAIIJMDB, ::System::String*))((::PBYTE)hIl2Cpp + IMBILCNPCKK_ABBKKLDHFJE_OFFSET))(this, KBOLAOHHOPB, KGCEBLMAJAJ);
	}

	::System::String* LKFGEHPMPCB(::GFBMAIIJMDB KBOLAOHHOPB)
	{
		return ((::System::String*(*)(::PVOID, ::GFBMAIIJMDB))((::PBYTE)hIl2Cpp + IMBILCNPCKK_LKFGEHPMPCB_OFFSET))(this, KBOLAOHHOPB);
	}
};
