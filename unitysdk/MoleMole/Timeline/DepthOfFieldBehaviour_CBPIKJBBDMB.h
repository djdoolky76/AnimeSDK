#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DepthOfFieldMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofAccumulator.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofDebugView.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofFocalLengthSource.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofPostfilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofScatterMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofBlurQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofDebugMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofOrderConfig.h"

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int DepthOfFieldBehaviour_CBPIKJBBDMB_TypeDefinitionIndex = 74204;

	struct alignas(4) DepthOfFieldBehaviour_CBPIKJBBDMB
	{
		::System::Boolean AJFEGCIIIFK; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::DepthOfFieldMode NKEKHKDPNKD; // 0x14
		::System::Boolean OJKHDIDKEBP; // 0x18
		::System::Boolean NOOJEIHAELH; // 0x19
		::System::Byte _padding1[0x2];
		::System::Single PAPHBOIHLCC; // 0x1C
		::System::Boolean HNLFBDNGHKJ; // 0x20
		::System::Boolean IMLCLOIAJGP; // 0x21
		::System::Byte _padding2[0x2];
		::System::Single ILMKBEIFNNJ; // 0x24
		::System::Boolean FDEMKHLOPLP; // 0x28
		::System::Boolean NACNFAGGFJJ; // 0x29
		::System::Byte _padding3[0x2];
		::System::Single OOMPINAGFMC; // 0x2C
		::System::Boolean NBEMOGIDPFH; // 0x30
		::System::Boolean LKFJNJECIOG; // 0x31
		::System::Boolean HKOBPMEPEOL; // 0x32
		::System::Boolean CPKDAFNCDIN; // 0x33
		::System::Boolean CLIFPKLJDLC; // 0x34
		::System::Byte _padding4[0x3];
		::System::Single IPJKENGNIED; // 0x38
		::System::Boolean EMPGIBEFGCI; // 0x3C
		::System::Boolean IKEDBGCBKAG; // 0x3D
		::System::Byte _padding5[0x2];
		::System::Single NMLCINHNHCH; // 0x40
		::System::Boolean JNGIFDLBDFA; // 0x44
		::System::Boolean KDJPBMENIIJ; // 0x45
		::System::Byte _padding6[0x2];
		::System::Single OCJHCBBHKKA; // 0x48
		::System::Boolean MNHHLCALGNF; // 0x4C
		::System::Boolean DPIMJHLPKJB; // 0x4D
		::System::Byte _padding7[0x2];
		::System::Int32 LHEAMJGJJKD; // 0x50
		::System::Boolean NHJOFDFKCND; // 0x54
		::System::Boolean BIOIJABMBGB; // 0x55
		::System::Byte _padding8[0x2];
		::System::Single IGHALLFGNIH; // 0x58
		::System::Boolean PAEJAOJOIGJ; // 0x5C
		::System::Boolean IAPDODDLOML; // 0x5D
		::System::Byte _padding9[0x2];
		::System::Single KCHAKFBMDEG; // 0x60
		::System::Boolean BCDDCJINGGM; // 0x64
		::System::Boolean DBKMKKALNME; // 0x65
		::System::Byte _padding10[0x2];
		::UnityEngine::Rendering::Universal::DofDebugMode FJNFOCCEFOM; // 0x68
		::System::Boolean PPEEDBDJHNL; // 0x6C
		::System::Boolean GIFJIENMPNL; // 0x6D
		::System::Boolean LGIFAKHFEMH; // 0x6E
		::System::Boolean INJDKAHIPDL; // 0x6F
		::System::Boolean DEKNHKPIOAK; // 0x70
		::System::Boolean LFJCNAELDCG; // 0x71
		::System::Boolean BAPLPFOIEMH; // 0x72
		::System::Boolean FCELKEELCGA; // 0x73
		::UnityEngine::Rendering::Universal::DofBlurQuality CEBCPEILMPL; // 0x74
		::System::Boolean NAGJHKGOKBJ; // 0x78
		::System::Boolean BOMEMPKOEBB; // 0x79
		::System::Boolean FOLHILDECDI; // 0x7A
		::System::Boolean PNMNGCANDBA; // 0x7B
		::System::Boolean NAHBDMPIFAN; // 0x7C
		::System::Boolean EFLLCPKKKPE; // 0x7D
		::System::Boolean HBJBBEFDHNH; // 0x7E
		::System::Boolean GNCJGBIGBLC; // 0x7F
		::UnityEngine::Rendering::Universal::DofOrderConfig AEHOLPEIKGD; // 0x80
		::System::Boolean IHPFIOEOCKL; // 0x84
		::System::Boolean ODJKELLKKNO; // 0x85
		::System::Byte _padding11[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource LOGADBPMPLL; // 0x88
		::System::Boolean ILAKHCJKOOI; // 0x8C
		::System::Boolean PNDGBLAIGIA; // 0x8D
		::System::Byte _padding12[0x2];
		::System::Single EPONCAONLAE; // 0x90
		::System::Boolean ECHELHJMCMN; // 0x94
		::System::Boolean BDEKBMNALOP; // 0x95
		::System::Byte _padding13[0x2];
		::System::Single EIJNHIELBKH; // 0x98
		::System::Boolean LPGJHEKFLAF; // 0x9C
		::System::Boolean IELIHBJDMFL; // 0x9D
		::System::Byte _padding14[0x2];
		::System::Int32 NJKINAKHFPJ; // 0xA0
		::System::Boolean DHFAEEGHLID; // 0xA4
		::System::Boolean IOHBFCPAAJP; // 0xA5
		::System::Byte _padding15[0x2];
		::System::Single FOPLBMJGMOO; // 0xA8
		::System::Boolean FPANEJBMAGG; // 0xAC
		::System::Boolean CIDFEBFNDJP; // 0xAD
		::System::Byte _padding16[0x2];
		::System::Single GDAJAJPHCIC; // 0xB0
		::System::Boolean FAPKPBJBDNK; // 0xB4
		::System::Boolean DIJIBKAKHDI; // 0xB5
		::System::Byte _padding17[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofQuality AMNHDAKNLED; // 0xB8
		::System::Boolean PCOPGHBIBHH; // 0xBC
		::System::Boolean OIKIEEIADNJ; // 0xBD
		::System::Byte _padding18[0x2];
		::System::Int32 DFFFKNPMCND; // 0xC0
		::System::Boolean JMEGOGBCPJG; // 0xC4
		::System::Boolean JJPJHIKIDOE; // 0xC5
		::System::Byte _padding19[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator ACBPEMFJDIF; // 0xC8
		::System::Boolean MFKBLBEHNKO; // 0xCC
		::System::Boolean BPJDABONMGM; // 0xCD
		::System::Byte _padding20[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter JCDPDCCAPKA; // 0xD0
		::System::Boolean FMEBGNGLGPK; // 0xD4
		::System::Boolean BGNDIBMHKIA; // 0xD5
		::System::Boolean BLCGEJLNEGG; // 0xD6
		::System::Boolean CBDNAHJGKOB; // 0xD7
		::System::Boolean NJCFDDCBAPB; // 0xD8
		::System::Byte _padding21[0x3];
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode NLMBODAKKJP; // 0xDC
		::System::Boolean OIEJGKIFAAG; // 0xE0
		::System::Boolean APKBDODLCFM; // 0xE1
		::System::Byte _padding22[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode FAKKCOIGPOK; // 0xE4
		::System::Boolean FOPGEGHEAIH; // 0xE8
		::System::Boolean BENMCNEAHOL; // 0xE9
		::System::Boolean HCGGBGKBCEN; // 0xEA
		::System::Boolean APACADACINE; // 0xEB
		::System::Boolean KLBMDJDMENA; // 0xEC
		::System::Byte _padding23[0x3];
		::System::Single GBEPPFDJGPB; // 0xF0
		::System::Boolean DMPFNHFKJCM; // 0xF4
		::System::Boolean AIKCLKHKDON; // 0xF5
		::System::Byte _padding24[0x2];
		::System::Single NIEFMBGNBDH; // 0xF8
		::System::Boolean BAFCGGAPCOI; // 0xFC
		::System::Boolean CICMJFIIHON; // 0xFD
		::System::Byte _padding25[0x2];
		::System::Single JCEDEOGBNFP; // 0x100
		::System::Boolean FLKHFLHLDEP; // 0x104
		::System::Boolean FFBAKHMFEKN; // 0x105
		::System::Byte _padding26[0x2];
		::System::Single CAHAEAJDJGK; // 0x108
		::System::Boolean NJMOAMIMMGC; // 0x10C
		::System::Boolean HOOJHHDOJIF; // 0x10D
		::System::Byte _padding27[0x2];
		::System::Int32 FIMHCDDBLFB; // 0x110
		::System::Boolean EAJHPIOIEKJ; // 0x114
		::System::Boolean KBOFHCJHICG; // 0x115
		::System::Boolean ANLNADILAFM; // 0x116
		::System::Boolean OJOBJPKCJIF; // 0x117
		::System::Boolean OHFMKCKIIPJ; // 0x118
		::System::Byte _padding28[0x3];
		::System::Single EPDDCKPKIDD; // 0x11C
		::System::Boolean HCHLMKKMMOJ; // 0x120
		::System::Boolean DIHPGIMFCMN; // 0x121
		::System::Boolean NCKDDKOKBKO; // 0x122
		::System::Boolean GIIDEPOOJHF; // 0x123
		::System::Boolean CKFNDGNHIAK; // 0x124
		::System::Byte _padding29[0x3];
		::System::Single NPDNFEIKCFG; // 0x128
		::System::Boolean GKHLBLMADGK; // 0x12C
		::System::Boolean OEOHPOICHKH; // 0x12D
		::System::Byte _padding30[0x2];
		::System::Single HLGADHDEIKF; // 0x130
		::System::Boolean JDFIPGHLGLO; // 0x134
		::System::Boolean GFJGHDANGPK; // 0x135
		::System::Byte _padding31[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofDebugView KDLOEIFKOJO; // 0x138
		::System::Boolean OGKMEDPHGIA; // 0x13C
		::System::Boolean EKJFLBGPDMK; // 0x13D
	};
}
