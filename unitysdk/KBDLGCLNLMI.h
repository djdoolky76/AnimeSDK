#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPICJIOJPJE_COLHICFKAKE.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define KBDLGCLNLMI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1793A970)
#define KBDLGCLNLMI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1793AA00)
#define KBDLGCLNLMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1793A8F0)
#define KBDLGCLNLMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1793A960)

inline static constexpr unsigned int KBDLGCLNLMI_TypeDefinitionIndex = 60168;

class KBDLGCLNLMI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x105; // 0x0
	::System::String* LBOHFKJJJPG; // 0x20
	::DPICJIOJPJE_COLHICFKAKE JMLNAOBJGPP; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBDLGCLNLMI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDLGCLNLMI__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDLGCLNLMI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDLGCLNLMI_KNGGFBIANFE_OFFSET))(this);
	}
};
