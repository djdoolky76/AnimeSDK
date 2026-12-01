#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DLMHFFHAGNL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18BBD880)
#define DLMHFFHAGNL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18BBD970)
#define DLMHFFHAGNL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18BBD910)
#define DLMHFFHAGNL__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BBD800)
#define DLMHFFHAGNL__CTOR_OFFSET UNITYSDK_OFFSET(0x18BBD870)

inline static constexpr unsigned int DLMHFFHAGNL_TypeDefinitionIndex = 51916;

class DLMHFFHAGNL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x11; // 0x0
	::System::Int32 COMLHNGCPHD; // 0x20
	::System::Int32 PKEGJKADPBA; // 0x24
	::System::Boolean DHBJAMGMJEB; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLMHFFHAGNL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMHFFHAGNL__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMHFFHAGNL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 IDGOADOEDJO, ::System::Int32 PKEGJKADPBA, ::System::Boolean AIMEGMEIEHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DLMHFFHAGNL_PJPMNEMEHCJ_OFFSET))(this, IDGOADOEDJO, PKEGJKADPBA, AIMEGMEIEHL);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMHFFHAGNL_KNGGFBIANFE_OFFSET))(this);
	}
};
