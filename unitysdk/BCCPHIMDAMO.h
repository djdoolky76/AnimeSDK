#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define BCCPHIMDAMO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14C62760)
#define BCCPHIMDAMO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14C627F0)
#define BCCPHIMDAMO_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14C62880)
#define BCCPHIMDAMO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C626E0)
#define BCCPHIMDAMO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C62750)

inline static constexpr unsigned int BCCPHIMDAMO_TypeDefinitionIndex = 93230;

class BCCPHIMDAMO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x16B; // 0x0
	::System::String* FLGLKJIPNPJ; // 0x20
	::System::String* LICGIDFMMMI; // 0x28
	::System::UInt32 HJCGMCBJIIM; // 0x30
	::System::Single GNGIJDBJJNM; // 0x34
	::System::Boolean DDACEBHJIGP; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCCPHIMDAMO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCPHIMDAMO__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCPHIMDAMO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCPHIMDAMO_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 HJCGMCBJIIM, ::System::String* LICGIDFMMMI, ::System::String* FLGLKJIPNPJ, ::System::Single DHPBGENPFDH, ::System::Boolean DDACEBHJIGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + BCCPHIMDAMO_PJPMNEMEHCJ_OFFSET))(this, HJCGMCBJIIM, LICGIDFMMMI, FLGLKJIPNPJ, DHPBGENPFDH, DDACEBHJIGP);
	}
};
