#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOCLIDNDOHI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Timeline/CameraProceduralAxisSettings.h"

#define CELPBMKPJMC_BBHFEOBMPBL_OFFSET UNITYSDK_OFFSET(0x18008700)
#define CELPBMKPJMC_CBDHLHIPOLM_OFFSET UNITYSDK_OFFSET(0x18008ED0)
#define CELPBMKPJMC_CBDOLLJHBAK_1_OFFSET UNITYSDK_OFFSET(0x18008400)
#define CELPBMKPJMC_CBDOLLJHBAK_2_OFFSET UNITYSDK_OFFSET(0x18008240)
#define CELPBMKPJMC_CBDOLLJHBAK_OFFSET UNITYSDK_OFFSET(0x18008330)
#define CELPBMKPJMC_CDAKDDLHPFG_OFFSET UNITYSDK_OFFSET(0x180089C0)
#define CELPBMKPJMC_DKGJIMLPLPD_OFFSET UNITYSDK_OFFSET(0x18008850)
#define CELPBMKPJMC_HMHLGBBHGJJ_OFFSET UNITYSDK_OFFSET(0x18008C40)
#define CELPBMKPJMC_IDOLLJDHFEG_1_OFFSET UNITYSDK_OFFSET(0x18008FF0)
#define CELPBMKPJMC_IDOLLJDHFEG_2_OFFSET UNITYSDK_OFFSET(0x180090D0)
#define CELPBMKPJMC_IDOLLJDHFEG_OFFSET UNITYSDK_OFFSET(0x18008190)
#define CELPBMKPJMC_JCKDAAFBLHI_OFFSET UNITYSDK_OFFSET(0x18008F50)
#define CELPBMKPJMC_LLLAKPAGNEO_OFFSET UNITYSDK_OFFSET(0x18008B60)
#define CELPBMKPJMC_LOPHBBPICNN_OFFSET UNITYSDK_OFFSET(0x18008640)
#define CELPBMKPJMC_OBFOHPEACFG_OFFSET UNITYSDK_OFFSET(0x18008E20)

inline static constexpr unsigned int CELPBMKPJMC_TypeDefinitionIndex = 79521;

class CELPBMKPJMC : public ::System::Object
{
public:
	// static const ::System::Single AHAJGADEBNJ; // 0x0
	// static const ::System::Single KIGHOBFCHLP; // 0x0

	static ::System::Single IDOLLJDHFEG(::System::Double NBEGCDAHBFN, ::System::Single ALCHDMHLNAP, ::System::Int32 JOEMPAKFFNM, ::System::Int32 DFAGPDKEHCL, ::System::Single FPJOGGNMNCG)
	{
		return ((::System::Single(*)(::System::Double, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_IDOLLJDHFEG_OFFSET))(NBEGCDAHBFN, ALCHDMHLNAP, JOEMPAKFFNM, DFAGPDKEHCL, FPJOGGNMNCG);
	}

	static ::System::Single CBDOLLJHBAK(::System::Double NBEGCDAHBFN, ::System::Single ALCHDMHLNAP, ::System::Int32 JOEMPAKFFNM, ::System::Int32 DFAGPDKEHCL, ::System::Single FPJOGGNMNCG, ::System::Single OBFFBLFCPJP)
	{
		return ((::System::Single(*)(::System::Double, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_CBDOLLJHBAK_OFFSET))(NBEGCDAHBFN, ALCHDMHLNAP, JOEMPAKFFNM, DFAGPDKEHCL, FPJOGGNMNCG, OBFFBLFCPJP);
	}

	static ::System::Single CBDOLLJHBAK_1(::System::Double NBEGCDAHBFN, ::System::Single ALCHDMHLNAP, ::System::Int32 JOEMPAKFFNM, ::System::Int32 DFAGPDKEHCL, ::System::Single FPJOGGNMNCG, ::System::Single OBFFBLFCPJP, ::MOCLIDNDOHI AAOEGKJKLLI)
	{
		return ((::System::Single(*)(::System::Double, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::MOCLIDNDOHI))((::PBYTE)hIl2Cpp + CELPBMKPJMC_CBDOLLJHBAK_1_OFFSET))(NBEGCDAHBFN, ALCHDMHLNAP, JOEMPAKFFNM, DFAGPDKEHCL, FPJOGGNMNCG, OBFFBLFCPJP, AAOEGKJKLLI);
	}

	static ::System::Single HMHLGBBHGJJ(::MoleMole::Timeline::CameraProceduralAxisSettings HINBGFBCNKN, ::System::Double NBEGCDAHBFN, ::System::Int32 JOEMPAKFFNM, ::System::Int32 DFAGPDKEHCL, ::System::Single FPJOGGNMNCG)
	{
		return ((::System::Single(*)(::MoleMole::Timeline::CameraProceduralAxisSettings, ::System::Double, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_HMHLGBBHGJJ_OFFSET))(HINBGFBCNKN, NBEGCDAHBFN, JOEMPAKFFNM, DFAGPDKEHCL, FPJOGGNMNCG);
	}

	static ::System::Single OBFOHPEACFG(::System::Double NBEGCDAHBFN, ::System::Single ALCHDMHLNAP, ::System::Single OBFFBLFCPJP)
	{
		return ((::System::Single(*)(::System::Double, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_OBFOHPEACFG_OFFSET))(NBEGCDAHBFN, ALCHDMHLNAP, OBFFBLFCPJP);
	}

	static ::System::UInt32 CBDHLHIPOLM(::System::Int32 JOEMPAKFFNM, ::System::Int32 DFAGPDKEHCL, ::System::UInt32 KCIIOJNBPED)
	{
		return ((::System::UInt32(*)(::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + CELPBMKPJMC_CBDHLHIPOLM_OFFSET))(JOEMPAKFFNM, DFAGPDKEHCL, KCIIOJNBPED);
	}

	static ::System::Single DKGJIMLPLPD(::System::Single PFAJIJLOCEI, ::System::Single BHMKPPFKNJA, ::System::Single JOLPIJIHMLL, ::System::Single FPJOGGNMNCG)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_DKGJIMLPLPD_OFFSET))(PFAJIJLOCEI, BHMKPPFKNJA, JOLPIJIHMLL, FPJOGGNMNCG);
	}

	static ::System::Single CDAKDDLHPFG(::System::Single PFAJIJLOCEI, ::System::Single BHMKPPFKNJA, ::System::Single JOLPIJIHMLL, ::System::Single FPJOGGNMNCG)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_CDAKDDLHPFG_OFFSET))(PFAJIJLOCEI, BHMKPPFKNJA, JOLPIJIHMLL, FPJOGGNMNCG);
	}

	static ::System::Single IDOLLJDHFEG_1(::System::Double NBEGCDAHBFN, ::System::Single ALCHDMHLNAP, ::System::Int32 JOEMPAKFFNM, ::System::Int32 DFAGPDKEHCL, ::System::Single FPJOGGNMNCG, ::System::Single OBFFBLFCPJP, ::MOCLIDNDOHI AAOEGKJKLLI)
	{
		return ((::System::Single(*)(::System::Double, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::MOCLIDNDOHI))((::PBYTE)hIl2Cpp + CELPBMKPJMC_IDOLLJDHFEG_1_OFFSET))(NBEGCDAHBFN, ALCHDMHLNAP, JOEMPAKFFNM, DFAGPDKEHCL, FPJOGGNMNCG, OBFFBLFCPJP, AAOEGKJKLLI);
	}

	static ::System::Single JCKDAAFBLHI(::System::Single BHMKPPFKNJA, ::System::Single JOLPIJIHMLL)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_JCKDAAFBLHI_OFFSET))(BHMKPPFKNJA, JOLPIJIHMLL);
	}

	static ::System::Single CBDOLLJHBAK_2(::System::Double NBEGCDAHBFN, ::System::Single ALCHDMHLNAP, ::System::Int32 JOEMPAKFFNM, ::System::Int32 DFAGPDKEHCL, ::System::Single FPJOGGNMNCG)
	{
		return ((::System::Single(*)(::System::Double, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_CBDOLLJHBAK_2_OFFSET))(NBEGCDAHBFN, ALCHDMHLNAP, JOEMPAKFFNM, DFAGPDKEHCL, FPJOGGNMNCG);
	}

	static ::System::Single LOPHBBPICNN(::System::Int32 JOEMPAKFFNM, ::System::Int32 DFAGPDKEHCL)
	{
		return ((::System::Single(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CELPBMKPJMC_LOPHBBPICNN_OFFSET))(JOEMPAKFFNM, DFAGPDKEHCL);
	}

	static ::System::Single LLLAKPAGNEO(::System::Single PFAJIJLOCEI, ::System::Single BHMKPPFKNJA, ::System::Single JOLPIJIHMLL, ::System::Single FPJOGGNMNCG)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_LLLAKPAGNEO_OFFSET))(PFAJIJLOCEI, BHMKPPFKNJA, JOLPIJIHMLL, FPJOGGNMNCG);
	}

	static ::System::Single BBHFEOBMPBL(::System::Single PFAJIJLOCEI, ::System::Single BHMKPPFKNJA, ::System::Single JOLPIJIHMLL, ::System::Single FPJOGGNMNCG)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_BBHFEOBMPBL_OFFSET))(PFAJIJLOCEI, BHMKPPFKNJA, JOLPIJIHMLL, FPJOGGNMNCG);
	}

	static ::System::Single IDOLLJDHFEG_2(::System::Double NBEGCDAHBFN, ::System::Single ALCHDMHLNAP, ::System::Int32 JOEMPAKFFNM, ::System::Int32 DFAGPDKEHCL, ::System::Single FPJOGGNMNCG, ::System::Single OBFFBLFCPJP)
	{
		return ((::System::Single(*)(::System::Double, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CELPBMKPJMC_IDOLLJDHFEG_2_OFFSET))(NBEGCDAHBFN, ALCHDMHLNAP, JOEMPAKFFNM, DFAGPDKEHCL, FPJOGGNMNCG, OBFFBLFCPJP);
	}
};
