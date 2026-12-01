#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHFJKHIAMKH;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define NILMEGKFHMA_ACLJJGAJOFI_1_OFFSET UNITYSDK_OFFSET(0x16AF9DE0)
#define NILMEGKFHMA_ACLJJGAJOFI_OFFSET UNITYSDK_OFFSET(0x16AFA0C0)
#define NILMEGKFHMA_DLGOKOMPEAO_OFFSET UNITYSDK_OFFSET(0x16AF9F10)
#define NILMEGKFHMA_JJLHFMPPJFG_OFFSET UNITYSDK_OFFSET(0x16AF9D30)
#define NILMEGKFHMA_NJNPIGPNACK_OFFSET UNITYSDK_OFFSET(0x16AF9B60)

inline static constexpr unsigned int NILMEGKFHMA_TypeDefinitionIndex = 40226;

class NILMEGKFHMA : public ::System::Object
{
public:
	static ::MoleMole::HollowChessboard::HollowEntity* NJNPIGPNACK()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)())((::PBYTE)hIl2Cpp + NILMEGKFHMA_NJNPIGPNACK_OFFSET))();
	}

	static ::MoleMole::HollowChessboard::HollowEntity* JJLHFMPPJFG(::System::UInt32 NPCNLKIEAIC)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NILMEGKFHMA_JJLHFMPPJFG_OFFSET))(NPCNLKIEAIC);
	}

	static ::AHFJKHIAMKH* ACLJJGAJOFI(::System::UInt32 KIMAMACLKIK, ::System::UInt32 HHOMBNMIGKN)
	{
		return ((::AHFJKHIAMKH*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + NILMEGKFHMA_ACLJJGAJOFI_OFFSET))(KIMAMACLKIK, HHOMBNMIGKN);
	}

	static ::AHFJKHIAMKH* ACLJJGAJOFI_1(::System::UInt32 HHOMBNMIGKN)
	{
		return ((::AHFJKHIAMKH*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NILMEGKFHMA_ACLJJGAJOFI_1_OFFSET))(HHOMBNMIGKN);
	}

	static ::MoleMole::HollowChessboard::HollowEntity* DLGOKOMPEAO(::System::UInt32 JDJHONKJOHM)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NILMEGKFHMA_DLGOKOMPEAO_OFFSET))(JDJHONKJOHM);
	}
};
