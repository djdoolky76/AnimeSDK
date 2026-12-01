#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"

class LMPCMNNFLHO;

#define HLFPHBAJHBD_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15CA8C00)
#define HLFPHBAJHBD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15CA8B70)
#define HLFPHBAJHBD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15CA8D10)
#define HLFPHBAJHBD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15CA8A70)
#define HLFPHBAJHBD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15CA8CA0)
#define HLFPHBAJHBD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CA8AF0)
#define HLFPHBAJHBD__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA8B60)

inline static constexpr unsigned int HLFPHBAJHBD_TypeDefinitionIndex = 84876;

class HLFPHBAJHBD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x55; // 0x0
	::LMPCMNNFLHO* FCHGCOHPANN; // 0x20
	::System::UInt32 PIGFMHLMMBA; // 0x28
	::MoleMole::Config::DamageElementType IDDMLKLAMLA; // 0x2C
	::System::UInt32 PGCDIEAJCHF; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLFPHBAJHBD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFPHBAJHBD__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFPHBAJHBD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFPHBAJHBD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFPHBAJHBD_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 NHMDINEBIIF, ::System::UInt32 LLHLALBMALF, ::MoleMole::Config::DamageElementType EDLHIBBHHIK, ::LMPCMNNFLHO* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::Config::DamageElementType, ::LMPCMNNFLHO*))((::PBYTE)hIl2Cpp + HLFPHBAJHBD_PJPMNEMEHCJ_OFFSET))(this, NHMDINEBIIF, LLHLALBMALF, EDLHIBBHHIK, FCHGCOHPANN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFPHBAJHBD_KNGGFBIANFE_OFFSET))(this);
	}
};
