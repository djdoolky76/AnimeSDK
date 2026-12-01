#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralConsoleExistGoBtnWidgetController; }
namespace System { class String; }

#define LMFPPNGENLG_BPPLHKDBOIO_OFFSET UNITYSDK_OFFSET(0x1D31C4D0)
#define LMFPPNGENLG_DEJCPCHCPIN_OFFSET UNITYSDK_OFFSET(0x1D31C6A0)
#define LMFPPNGENLG_DGEHLGBEBPP_OFFSET UNITYSDK_OFFSET(0x1D31C120)
#define LMFPPNGENLG_HFHNHFHNKDJ_OFFSET UNITYSDK_OFFSET(0x1D31C360)
#define LMFPPNGENLG_LLIMBNBHGMC_OFFSET UNITYSDK_OFFSET(0x1D31C610)

inline static constexpr unsigned int LMFPPNGENLG_TypeDefinitionIndex = 54236;

class LMFPPNGENLG : public ::System::Object
{
public:
	// static const ::System::String* KAMBLGPPGJH; // 0x0
	// static const ::System::String* AGKFADLMMMG; // 0x0
	// static const ::System::String* ANAEDPDFOJP; // 0x0
	// static const ::System::String* NAFIIMDICLJ; // 0x0
	// static const ::System::Int64 DDMCIGJPKJF = 0x15180; // 0x0

	static ::System::Boolean DGEHLGBEBPP(::MoleMole::UIGeneralConsoleExistGoBtnWidgetController* NIGHGJKGOCB, ::System::String* JKBLELAOOFL, ::System::Boolean& MLPHJMCFIAN)
	{
		return ((::System::Boolean(*)(::MoleMole::UIGeneralConsoleExistGoBtnWidgetController*, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + LMFPPNGENLG_DGEHLGBEBPP_OFFSET))(NIGHGJKGOCB, JKBLELAOOFL, MLPHJMCFIAN);
	}

	static ::System::Boolean BPPLHKDBOIO(::System::String* JKBLELAOOFL, ::System::Boolean& FNNPIJCOPCD, ::System::Int32& NGDBCAJOKOG)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Boolean&, ::System::Int32&))((::PBYTE)hIl2Cpp + LMFPPNGENLG_BPPLHKDBOIO_OFFSET))(JKBLELAOOFL, FNNPIJCOPCD, NGDBCAJOKOG);
	}

	static ::System::Boolean LLIMBNBHGMC(::System::Int64& BCGFDOKCCDI)
	{
		return ((::System::Boolean(*)(::System::Int64&))((::PBYTE)hIl2Cpp + LMFPPNGENLG_LLIMBNBHGMC_OFFSET))(BCGFDOKCCDI);
	}

	static ::System::Boolean DEJCPCHCPIN(::System::Int32& MKGAHOGKMMI)
	{
		return ((::System::Boolean(*)(::System::Int32&))((::PBYTE)hIl2Cpp + LMFPPNGENLG_DEJCPCHCPIN_OFFSET))(MKGAHOGKMMI);
	}

	static ::System::Boolean HFHNHFHNKDJ(::System::String* JKBLELAOOFL, ::System::Boolean& KJMJIIBFDAM, ::System::Boolean& AEMDIFJMNFL)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + LMFPPNGENLG_HFHNHFHNKDJ_OFFSET))(JKBLELAOOFL, KJMJIIBFDAM, AEMDIFJMNFL);
	}
};
