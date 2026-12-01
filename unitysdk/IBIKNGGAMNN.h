#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COBIHDABJBF.h"

class JDONJGLCHIO_FGDPJKPGBKC;
class KJKOHJBAPFE;
namespace MoleMole::HollowChessboard { class AnyEffectExpressionConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IBIKNGGAMNN_FJINLJIFIMD_OFFSET UNITYSDK_OFFSET(0x1166A700)
#define IBIKNGGAMNN_PBBIJODFEHP_OFFSET UNITYSDK_OFFSET(0x1166A920)
#define IBIKNGGAMNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1166A4B0)

inline static constexpr unsigned int IBIKNGGAMNN_TypeDefinitionIndex = 46360;

class IBIKNGGAMNN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KJKOHJBAPFE*>* IHHMLHAHPNP; // 0x10

	::System::Void _ctor(::MoleMole::HollowChessboard::AnyEffectExpressionConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::AnyEffectExpressionConfig*))((::PBYTE)hIl2Cpp + IBIKNGGAMNN__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean FJINLJIFIMD(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& JFNCGEDDKGI, ::JDONJGLCHIO_FGDPJKPGBKC* DLCPNFPGDAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*))((::PBYTE)hIl2Cpp + IBIKNGGAMNN_FJINLJIFIMD_OFFSET))(this, JILBHLABKNK, JFNCGEDDKGI, DLCPNFPGDAD);
	}

	::System::Boolean PBBIJODFEHP(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& JFNCGEDDKGI, ::JDONJGLCHIO_FGDPJKPGBKC* DLCPNFPGDAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*))((::PBYTE)hIl2Cpp + IBIKNGGAMNN_PBBIJODFEHP_OFFSET))(this, JILBHLABKNK, JFNCGEDDKGI, DLCPNFPGDAD);
	}
};
