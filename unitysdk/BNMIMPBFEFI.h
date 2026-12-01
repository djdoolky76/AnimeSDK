#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/EntityType.h"

#define BNMIMPBFEFI_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x142241E0)
#define BNMIMPBFEFI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14224100)
#define BNMIMPBFEFI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14224280)
#define BNMIMPBFEFI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14224000)
#define BNMIMPBFEFI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14224190)
#define BNMIMPBFEFI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14224080)
#define BNMIMPBFEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x142240F0)

inline static constexpr unsigned int BNMIMPBFEFI_TypeDefinitionIndex = 92168;

class BNMIMPBFEFI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x61; // 0x0
	::MoleMole::Config::EntityType GIFOCLMAOPI; // 0x20
	::System::UInt32 KDOPDEOMNFP; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNMIMPBFEFI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMIMPBFEFI__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMIMPBFEFI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMIMPBFEFI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + BNMIMPBFEFI_PJPMNEMEHCJ_OFFSET))(this, GIFOCLMAOPI);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMIMPBFEFI_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMIMPBFEFI_KNGGFBIANFE_OFFSET))(this);
	}
};
