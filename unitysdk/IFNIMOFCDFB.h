#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCHKOKMAJFJ.h"
#include "unitysdk/EJPGENPIGPF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NFCNHHGHFOJ;

#define IFNIMOFCDFB_BPHEDHCCDNN_OFFSET UNITYSDK_OFFSET(0x1C74ED70)
#define IFNIMOFCDFB_CDNLPACAEKD_OFFSET UNITYSDK_OFFSET(0x1C74EB00)
#define IFNIMOFCDFB_CMEEFPPOLBM_OFFSET UNITYSDK_OFFSET(0x1C74F150)
#define IFNIMOFCDFB_HPCIJEKIBFJ_OFFSET UNITYSDK_OFFSET(0x1C74EA40)
#define IFNIMOFCDFB_IPLANELPGBL_OFFSET UNITYSDK_OFFSET(0x1C74EDE0)
#define IFNIMOFCDFB_JDAMMJIIKMI_OFFSET UNITYSDK_OFFSET(0x1C74F1C0)
#define IFNIMOFCDFB_KAABFDEHCPI_OFFSET UNITYSDK_OFFSET(0x1C74ECB0)
#define IFNIMOFCDFB_KJIHNNNBHAG_OFFSET UNITYSDK_OFFSET(0x1C74EEA0)
#define IFNIMOFCDFB_OGDNEJMLJPA_OFFSET UNITYSDK_OFFSET(0x1C74EC10)
#define IFNIMOFCDFB_OIGEMGFDABF_OFFSET UNITYSDK_OFFSET(0x1C74F070)

inline static constexpr unsigned int IFNIMOFCDFB_TypeDefinitionIndex = 52695;

class IFNIMOFCDFB : public ::System::Object
{
public:
	static ::System::Boolean HPCIJEKIBFJ(::EJPGENPIGPF& NKEKHKDPNKD)
	{
		return ((::System::Boolean(*)(::EJPGENPIGPF&))((::PBYTE)hIl2Cpp + IFNIMOFCDFB_HPCIJEKIBFJ_OFFSET))(NKEKHKDPNKD);
	}

	static ::System::Boolean CDNLPACAEKD(::System::Int32 PLGALFFLPHN, ::UnityEngine::Vector3 NOPEIMLBALM, ::EJPGENPIGPF& IDICIMPDLIB)
	{
		return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::Vector3, ::EJPGENPIGPF&))((::PBYTE)hIl2Cpp + IFNIMOFCDFB_CDNLPACAEKD_OFFSET))(PLGALFFLPHN, NOPEIMLBALM, IDICIMPDLIB);
	}

	static ::System::Boolean KAABFDEHCPI(::System::Boolean& OOHEJOCOBLD)
	{
		return ((::System::Boolean(*)(::System::Boolean&))((::PBYTE)hIl2Cpp + IFNIMOFCDFB_KAABFDEHCPI_OFFSET))(OOHEJOCOBLD);
	}

	static ::System::Boolean BPHEDHCCDNN(::System::Boolean& CADNACCJCFE)
	{
		return ((::System::Boolean(*)(::System::Boolean&))((::PBYTE)hIl2Cpp + IFNIMOFCDFB_BPHEDHCCDNN_OFFSET))(CADNACCJCFE);
	}

	static ::System::Boolean IPLANELPGBL(::System::Boolean& OKEGAHJKJGP)
	{
		return ((::System::Boolean(*)(::System::Boolean&))((::PBYTE)hIl2Cpp + IFNIMOFCDFB_IPLANELPGBL_OFFSET))(OKEGAHJKJGP);
	}

	static ::EJPGENPIGPF OGDNEJMLJPA(::NFCNHHGHFOJ* FGEPOFPEBBO, ::UnityEngine::Vector3& LHCBBLIBCLL)
	{
		return ((::EJPGENPIGPF(*)(::NFCNHHGHFOJ*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + IFNIMOFCDFB_OGDNEJMLJPA_OFFSET))(FGEPOFPEBBO, LHCBBLIBCLL);
	}

	static ::System::Boolean OIGEMGFDABF(::NFCNHHGHFOJ* FGEPOFPEBBO, ::UnityEngine::Vector3& LHCBBLIBCLL, ::EJPGENPIGPF& IDICIMPDLIB, ::CCHKOKMAJFJ& KCNAGOPPKLO, ::MoleMole::Config::SceneConfigRuntimeDataArea& CFBGEPIJPIK)
	{
		return ((::System::Boolean(*)(::NFCNHHGHFOJ*, ::UnityEngine::Vector3&, ::EJPGENPIGPF&, ::CCHKOKMAJFJ&, ::MoleMole::Config::SceneConfigRuntimeDataArea&))((::PBYTE)hIl2Cpp + IFNIMOFCDFB_OIGEMGFDABF_OFFSET))(FGEPOFPEBBO, LHCBBLIBCLL, IDICIMPDLIB, KCNAGOPPKLO, CFBGEPIJPIK);
	}

	static ::System::Boolean CMEEFPPOLBM(::System::Boolean& FFJBHDMFDMI)
	{
		return ((::System::Boolean(*)(::System::Boolean&))((::PBYTE)hIl2Cpp + IFNIMOFCDFB_CMEEFPPOLBM_OFFSET))(FFJBHDMFDMI);
	}

	static ::System::Boolean KJIHNNNBHAG(::NFCNHHGHFOJ* FGEPOFPEBBO, ::UnityEngine::Vector3 NOPEIMLBALM, ::CCHKOKMAJFJ& KEOFBHNGHJF, ::MoleMole::Config::SceneConfigRuntimeDataArea& CFBGEPIJPIK)
	{
		return ((::System::Boolean(*)(::NFCNHHGHFOJ*, ::UnityEngine::Vector3, ::CCHKOKMAJFJ&, ::MoleMole::Config::SceneConfigRuntimeDataArea&))((::PBYTE)hIl2Cpp + IFNIMOFCDFB_KJIHNNNBHAG_OFFSET))(FGEPOFPEBBO, NOPEIMLBALM, KEOFBHNGHJF, CFBGEPIJPIK);
	}

	static ::System::Boolean JDAMMJIIKMI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IFNIMOFCDFB_JDAMMJIIKMI_OFFSET))();
	}
};
