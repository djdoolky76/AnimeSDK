#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define NIEMMCFJKGH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x135882A0)
#define NIEMMCFJKGH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x135883C0)
#define NIEMMCFJKGH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13588330)
#define NIEMMCFJKGH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13588220)
#define NIEMMCFJKGH__CTOR_OFFSET UNITYSDK_OFFSET(0x13588290)

inline static constexpr unsigned int NIEMMCFJKGH_TypeDefinitionIndex = 81426;

class NIEMMCFJKGH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x94; // 0x0
	::System::String* AFFNHGNBADG; // 0x20
	::System::UInt32 CMMLABKNHGD; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIEMMCFJKGH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEMMCFJKGH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEMMCFJKGH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 BICLNAHLMDA, ::System::String* EBIGGOMFEFC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + NIEMMCFJKGH_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, BICLNAHLMDA, EBIGGOMFEFC);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIEMMCFJKGH_KNGGFBIANFE_OFFSET))(this);
	}
};
