#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMKBBCLKCAG.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define LKNOBEPAMII_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x131C72D0)
#define LKNOBEPAMII_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x131C7190)
#define LKNOBEPAMII_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x131C7370)
#define LKNOBEPAMII_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x131C6FA0)
#define LKNOBEPAMII_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x131C7220)
#define LKNOBEPAMII__CCTOR_OFFSET UNITYSDK_OFFSET(0x131C70A0)
#define LKNOBEPAMII__CTOR_OFFSET UNITYSDK_OFFSET(0x131C7110)

inline static constexpr unsigned int LKNOBEPAMII_TypeDefinitionIndex = 63912;

class LKNOBEPAMII : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xB5; // 0x0
	::MoleMole::EntityHandle OPKMBHHGJJP; // 0x20
	::MoleMole::EntityHandle AKFLHKFMIGP; // 0x30
	::EMKBBCLKCAG EAIHGJNOAEA; // 0x40
	::System::Boolean HKCOBEEMNDJ; // 0x44
	::System::Boolean LJHCGHNEKMG; // 0x45

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKNOBEPAMII__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNOBEPAMII__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNOBEPAMII_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNOBEPAMII_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::EMKBBCLKCAG DLLJOJDADDJ, ::MoleMole::EntityHandle NOELHLBLIGO, ::MoleMole::EntityHandle LGOPGHHABPD, ::System::Boolean DBGNDKLOHLO, ::System::Boolean DPDBCMKKLCG)
	{
		return ((::System::Void(*)(::PVOID, ::EMKBBCLKCAG, ::MoleMole::EntityHandle, ::MoleMole::EntityHandle, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LKNOBEPAMII_PJPMNEMEHCJ_OFFSET))(this, DLLJOJDADDJ, NOELHLBLIGO, LGOPGHHABPD, DBGNDKLOHLO, DPDBCMKKLCG);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNOBEPAMII_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNOBEPAMII_KNGGFBIANFE_OFFSET))(this);
	}
};
