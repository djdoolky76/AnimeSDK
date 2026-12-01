#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace MoleMole::Battle { class Entity; }

#define PGNHHBBLFBL_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x195A0EB0)
#define PGNHHBBLFBL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x195A0DB0)
#define PGNHHBBLFBL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x195A0F50)
#define PGNHHBBLFBL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x195A0CA0)
#define PGNHHBBLFBL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x195A0E40)
#define PGNHHBBLFBL__CCTOR_OFFSET UNITYSDK_OFFSET(0x195A0D30)
#define PGNHHBBLFBL__CTOR_OFFSET UNITYSDK_OFFSET(0x195A0DA0)

inline static constexpr unsigned int PGNHHBBLFBL_TypeDefinitionIndex = 39595;

class PGNHHBBLFBL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x64; // 0x0
	::System::UInt32 CECPBABOKGJ; // 0x20
	::System::Boolean JOCLKALOAEI; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGNHHBBLFBL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNHHBBLFBL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNHHBBLFBL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNHHBBLFBL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Battle::Entity* IMHMMFEPGAI, ::System::Boolean JOCLKALOAEI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + PGNHHBBLFBL_PJPMNEMEHCJ_OFFSET))(this, IMHMMFEPGAI, JOCLKALOAEI);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNHHBBLFBL_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNHHBBLFBL_KNGGFBIANFE_OFFSET))(this);
	}
};
