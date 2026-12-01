#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define LJCCMNKANJP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15D93E40)
#define LJCCMNKANJP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15D93F40)
#define LJCCMNKANJP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15D93ED0)
#define LJCCMNKANJP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D93DC0)
#define LJCCMNKANJP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D93E30)

inline static constexpr unsigned int LJCCMNKANJP_TypeDefinitionIndex = 72333;

class LJCCMNKANJP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x41; // 0x0
	::System::String* ELIIDDHMFLF; // 0x20
	::System::UInt32 MPJDIJPAPKG; // 0x28
	::System::UInt32 BAMCHMBDJLM; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJCCMNKANJP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCCMNKANJP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCCMNKANJP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 KJHDAHNBGHA, ::System::UInt32 JJOOFJBBHOO, ::System::String* EJEGKLOKJGA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + LJCCMNKANJP_PJPMNEMEHCJ_OFFSET))(this, KJHDAHNBGHA, JJOOFJBBHOO, EJEGKLOKJGA);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCCMNKANJP_KNGGFBIANFE_OFFSET))(this);
	}
};
