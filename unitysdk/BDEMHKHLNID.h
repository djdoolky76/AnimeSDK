#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define BDEMHKHLNID_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14B5E6A0)
#define BDEMHKHLNID_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14B5E4F0)
#define BDEMHKHLNID_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14B5E610)
#define BDEMHKHLNID_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14B5E400)
#define BDEMHKHLNID_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14B5E580)
#define BDEMHKHLNID__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B5E470)
#define BDEMHKHLNID__CTOR_OFFSET UNITYSDK_OFFSET(0x14B5E4E0)

inline static constexpr unsigned int BDEMHKHLNID_TypeDefinitionIndex = 69016;

class BDEMHKHLNID : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xF9; // 0x0
	::System::UInt32 DAJKJMMNCCC; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDEMHKHLNID__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEMHKHLNID__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEMHKHLNID_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEMHKHLNID_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NAOOJMBJMCH, ::System::UInt32 ENFJLNPGANE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BDEMHKHLNID_PJPMNEMEHCJ_OFFSET))(this, NAOOJMBJMCH, ENFJLNPGANE);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEMHKHLNID_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEMHKHLNID_DDIGBPNLHBD_OFFSET))(this);
	}
};
