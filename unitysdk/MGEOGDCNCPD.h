#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COBIHDABJBF.h"

class JDONJGLCHIO_FGDPJKPGBKC;
namespace MoleMole::HollowChessboard { class ScreenPlayKeyChangedExpressionConfig; }

#define MGEOGDCNCPD_FJINLJIFIMD_OFFSET UNITYSDK_OFFSET(0x1275C380)
#define MGEOGDCNCPD_PBBIJODFEHP_OFFSET UNITYSDK_OFFSET(0x1275C420)
#define MGEOGDCNCPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1275C370)

inline static constexpr unsigned int MGEOGDCNCPD_TypeDefinitionIndex = 93277;

class MGEOGDCNCPD : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::ScreenPlayKeyChangedExpressionConfig* LJCBHDIOOEK; // 0x10

	::System::Void _ctor(::MoleMole::HollowChessboard::ScreenPlayKeyChangedExpressionConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::ScreenPlayKeyChangedExpressionConfig*))((::PBYTE)hIl2Cpp + MGEOGDCNCPD__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean FJINLJIFIMD(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& JFNCGEDDKGI, ::JDONJGLCHIO_FGDPJKPGBKC* DLCPNFPGDAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*))((::PBYTE)hIl2Cpp + MGEOGDCNCPD_FJINLJIFIMD_OFFSET))(this, JILBHLABKNK, JFNCGEDDKGI, DLCPNFPGDAD);
	}

	::System::Boolean PBBIJODFEHP(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& JFNCGEDDKGI, ::JDONJGLCHIO_FGDPJKPGBKC* DLCPNFPGDAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*))((::PBYTE)hIl2Cpp + MGEOGDCNCPD_PBBIJODFEHP_OFFSET))(this, JILBHLABKNK, JFNCGEDDKGI, DLCPNFPGDAD);
	}
};
