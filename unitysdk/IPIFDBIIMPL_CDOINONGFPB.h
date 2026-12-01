#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOCKMOMBOJE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FCDMANMNEEK.h"

class EGEOEEHMADM;
class EHKAKHCIPKA;
namespace MoleMole { class UIGeneralConsoleExistGoBtnWidgetController; }

#define IPIFDBIIMPL_CDOINONGFPB_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x162495D0)
#define IPIFDBIIMPL_CDOINONGFPB_GJGIDEAMFFN_OFFSET UNITYSDK_OFFSET(0x16249630)
#define IPIFDBIIMPL_CDOINONGFPB_NOFAPJMGFCB_OFFSET UNITYSDK_OFFSET(0x16249580)
#define IPIFDBIIMPL_CDOINONGFPB_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x162491A0)
#define IPIFDBIIMPL_CDOINONGFPB__CTOR_OFFSET UNITYSDK_OFFSET(0x16249140)

inline static constexpr unsigned int IPIFDBIIMPL_CDOINONGFPB_TypeDefinitionIndex = 96151;

class IPIFDBIIMPL_CDOINONGFPB : public ::System::Object
{
public:
	::MoleMole::UIGeneralConsoleExistGoBtnWidgetController* DEDJDAFFOJN; // 0x10
	::EGEOEEHMADM* JHGIBLBPCCG; // 0x18
	::EHKAKHCIPKA* AENGKENKDLC; // 0x20
	::OOCKMOMBOJE PAGGFODPHOC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_CDOINONGFPB__CTOR_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::EGEOEEHMADM* HBJOMBHDEDL, ::EHKAKHCIPKA* EHCLJOPEKGI, ::MoleMole::UIGeneralConsoleExistGoBtnWidgetController* GPMBJCKOIOG)
	{
		return ((::System::Void(*)(::PVOID, ::EGEOEEHMADM*, ::EHKAKHCIPKA*, ::MoleMole::UIGeneralConsoleExistGoBtnWidgetController*))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_CDOINONGFPB_OJJJGFLLELB_OFFSET))(this, HBJOMBHDEDL, EHCLJOPEKGI, GPMBJCKOIOG);
	}

	::System::Void NOFAPJMGFCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_CDOINONGFPB_NOFAPJMGFCB_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_CDOINONGFPB_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void GJGIDEAMFFN(::FCDMANMNEEK BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::FCDMANMNEEK))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_CDOINONGFPB_GJGIDEAMFFN_OFFSET))(this, BAOFJNDGGCL);
	}
};
