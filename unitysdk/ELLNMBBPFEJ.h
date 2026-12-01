#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAFKPDIAJCI_ONBCBIBDKHL.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define ELLNMBBPFEJ_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x19A466F0)
#define ELLNMBBPFEJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19A46540)
#define ELLNMBBPFEJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19A465D0)
#define ELLNMBBPFEJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19A463C0)
#define ELLNMBBPFEJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19A46660)
#define ELLNMBBPFEJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A464C0)
#define ELLNMBBPFEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19A46530)

inline static constexpr unsigned int ELLNMBBPFEJ_TypeDefinitionIndex = 54400;

class ELLNMBBPFEJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xB1; // 0x0
	::MoleMole::EntityHandle AFJIBKPMJIL; // 0x20
	::MoleMole::EntityHandle AAOCPBIGLIL; // 0x30
	::System::Boolean CCAJBOPNLHE; // 0x40
	::System::Byte _padding0[0x3];
	::FAFKPDIAJCI_ONBCBIBDKHL LPCPCPPNOIH; // 0x44

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELLNMBBPFEJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELLNMBBPFEJ__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELLNMBBPFEJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELLNMBBPFEJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELLNMBBPFEJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::EntityHandle LMECNDPAGAN, ::MoleMole::EntityHandle GKLLGGAELNG, ::FAFKPDIAJCI_ONBCBIBDKHL CJPCJMPEKDI, ::System::Boolean GCLLPMDHCJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::EntityHandle, ::FAFKPDIAJCI_ONBCBIBDKHL, ::System::Boolean))((::PBYTE)hIl2Cpp + ELLNMBBPFEJ_PJPMNEMEHCJ_OFFSET))(this, LMECNDPAGAN, GKLLGGAELNG, CJPCJMPEKDI, GCLLPMDHCJF);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELLNMBBPFEJ_DDIGBPNLHBD_OFFSET))(this);
	}
};
