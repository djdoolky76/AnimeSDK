#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/NapBloomQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/BloomResolution.h"
#include "unitysdk/UnityEngine/Rendering/Universal/HQBloomMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PP_Quality.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Texture; }
namespace UnityEngine::NAPRenderPipeline0 { class FlareProfile_NativeSRP; }

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int NAPBloomBehaviour_CDIPBKHKAKD_TypeDefinitionIndex = 39332;

	struct alignas(8) NAPBloomBehaviour_CDIPBKHKAKD
	{
		::System::Boolean AJFEGCIIIFK; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::HQBloomMode CHNAFKIBBPG; // 0x14
		::System::Boolean ILPNIPCIKKK; // 0x18
		::System::Boolean OIBNELOBNPB; // 0x19
		::System::Byte _padding1[0x2];
		::UnityEngine::Rendering::Universal::PP_Quality MGIKPEOBONA; // 0x1C
		::System::Boolean OHKPECPEMBM; // 0x20
		::System::Boolean JFNIAFCPOAI; // 0x21
		::System::Byte _padding2[0x2];
		::System::Single KNMMNHFMOEJ; // 0x24
		::System::Boolean DEGECKEDOFP; // 0x28
		::System::Boolean OINDHODLPGN; // 0x29
		::System::Byte _padding3[0x2];
		::System::Single IAHHLJHHJJB; // 0x2C
		::System::Boolean FJIEMPCGLPC; // 0x30
		::System::Boolean JMBCDHBBGDL; // 0x31
		::System::Byte _padding4[0x2];
		::System::Single PHLFLHNMOJB; // 0x34
		::System::Boolean HFANLAPDBFK; // 0x38
		::System::Boolean AMLBHNDNBLB; // 0x39
		::System::Byte _padding5[0x2];
		::System::Single NIGHJMEAKCA; // 0x3C
		::System::Boolean DFBAIHLLEME; // 0x40
		::System::Boolean LLPHDPOAIGL; // 0x41
		::System::Byte _padding6[0x2];
		::System::Single CMFFCNFJPPF; // 0x44
		::System::Boolean HENJGGLNJBK; // 0x48
		::System::Boolean HIOKGPBAODM; // 0x49
		::System::Byte _padding7[0x2];
		::System::Single MGPKBGBGCNM; // 0x4C
		::System::Boolean JNADGGMGLAL; // 0x50
		::System::Boolean FACCOMODMBB; // 0x51
		::System::Byte _padding8[0x2];
		::System::Single GKFAAPNFDDH; // 0x54
		::System::Boolean PNPFHNFIDEF; // 0x58
		::System::Boolean AOJJFJCDGHF; // 0x59
		::System::Byte _padding9[0x2];
		::System::Single NBJLEDJOCPJ; // 0x5C
		::System::Boolean BFJKNJIHOOF; // 0x60
		::System::Boolean IIOJAJOCFFK; // 0x61
		::System::Byte _padding10[0x2];
		::System::Single FJIKIAEDDGL; // 0x64
		::System::Boolean MMEEEHMEBHG; // 0x68
		::System::Boolean PIBLNBKMDOE; // 0x69
		::System::Byte _padding11[0x2];
		::System::Single NMDELAJBAEE; // 0x6C
		::System::Boolean BKJHCKFDGBC; // 0x70
		::System::Boolean BJEPIALKEHJ; // 0x71
		::System::Byte _padding12[0x2];
		::System::Single EHKGHCNCKCK; // 0x74
		::System::Boolean MKJEIOCEIAO; // 0x78
		::System::Boolean OKOGOMGFPFD; // 0x79
		::System::Byte _padding13[0x2];
		::System::Single BPLOHDLPMLL; // 0x7C
		::System::Boolean DKNGOEHFDHG; // 0x80
		::System::Boolean AGGIMGJADMJ; // 0x81
		::System::Byte _padding14[0x2];
		::System::Single PNBKPIKKFMG; // 0x84
		::System::Boolean HKCFMLBCHIK; // 0x88
		::System::Boolean DBMPGGCBJAI; // 0x89
		::System::Byte _padding15[0x2];
		::System::Single OKHMKKJPJCI; // 0x8C
		::System::Boolean BLMDAGGDMJB; // 0x90
		::System::Boolean BIKCKINABPL; // 0x91
		::System::Byte _padding16[0x2];
		::System::Single MFONAJKOKEF; // 0x94
		::System::Boolean GHGHDDIGDOO; // 0x98
		::System::Boolean ECGKEPAJFOC; // 0x99
		::System::Byte _padding17[0x2];
		::System::Single DJDGEHNIOGK; // 0x9C
		::System::Boolean JPPFGNKIPKH; // 0xA0
		::System::Boolean PNBCOGCFKLL; // 0xA1
		::System::Byte _padding18[0x2];
		::System::Single NKCOPPBOPPO; // 0xA4
		::System::Boolean HFMFLBMBBFA; // 0xA8
		::System::Boolean EPHHPOPNBFM; // 0xA9
		::System::Byte _padding19[0x2];
		::System::Single KPDJJFLDAAN; // 0xAC
		::System::Boolean DKDMGAFJFAB; // 0xB0
		::System::Boolean LHFADAKMNMK; // 0xB1
		::System::Byte _padding20[0x2];
		::System::Single IDPEHEFDLAG; // 0xB4
		::System::Boolean PJKBEGJJNHB; // 0xB8
		::System::Boolean CFOHJELPNND; // 0xB9
		::System::Byte _padding21[0x2];
		::System::Single EKMFHIPDIGP; // 0xBC
		::System::Boolean BPCJPMIMMPI; // 0xC0
		::System::Boolean GNPFAOLOENE; // 0xC1
		::System::Byte _padding22[0x2];
		::System::Single ONOBFBIFLGL; // 0xC4
		::System::Boolean LLDIOGGHAID; // 0xC8
		::System::Boolean HIHMBFGOBEC; // 0xC9
		::System::Byte _padding23[0x2];
		::System::Single MDBADLNJLFO; // 0xCC
		::System::Boolean EEPPLGOMHJP; // 0xD0
		::System::Boolean JMJHNDKEFEL; // 0xD1
		::System::Byte _padding24[0x2];
		::System::Single FEBBMGEDBFP; // 0xD4
		::System::Boolean GEMPDCCLOIA; // 0xD8
		::System::Boolean OMBAJIFBIFK; // 0xD9
		::System::Byte _padding25[0x2];
		::System::Single CBPBLMPOMOB; // 0xDC
		::System::Boolean IEADOOJNCCH; // 0xE0
		::System::Boolean KFAIHMAALNB; // 0xE1
		::System::Byte _padding26[0x2];
		::UnityEngine::Color FLIBHLLEMLG; // 0xE4
		::System::Boolean JLNDGOMFBKB; // 0xF4
		::System::Boolean DPOMJMGKGML; // 0xF5
		::System::Byte _padding27[0x2];
		::UnityEngine::Rendering::Universal::BloomResolution PGHHCHAMBGD; // 0xF8
		::System::Boolean MKFKMADIIHN; // 0xFC
		::System::Boolean PPMNFICLBME; // 0xFD
		::System::Boolean LKFNPKCMGEP; // 0xFE
		::System::Boolean GAJENAEOAHL; // 0xFF
		::System::Boolean FOJLDBNECFA; // 0x100
		::System::Byte _padding28[0x3];
		::System::Single JJOGNDOAPKP; // 0x104
		::System::Boolean HADKDBOMLLL; // 0x108
		::System::Boolean ECCIKPLJJOD; // 0x109
		::System::Boolean AABNMFLNOKO; // 0x10A
		::System::Boolean APKNPONBJBI; // 0x10B
		::System::Boolean JNAHJKBKPFC; // 0x10C
		::System::Boolean BKCIDOJOOPD; // 0x10D
		::System::Boolean KBJBKEFAHKA; // 0x10E
		::System::Boolean CLGMDFFKIAN; // 0x10F
		::System::Single LIINHDBDAHK; // 0x110
		::System::Boolean FFKPMNCGECI; // 0x114
		::System::Boolean IKHLJJDKLLD; // 0x115
		::System::Byte _padding29[0x2];
		::System::Single GEAFBMBBPCN; // 0x118
		::System::Boolean LBMHNIIGCLF; // 0x11C
		::System::Boolean GDNOLOGEJNJ; // 0x11D
		::System::Byte _padding30[0x2];
		::System::Single FPPCJHHMADC; // 0x120
		::System::Boolean LNPCKMAEGMA; // 0x124
		::System::Boolean HPKJOLOJKJF; // 0x125
		::System::Byte _padding31[0x2];
		::System::Single FDBKKKCPLEC; // 0x128
		::System::Boolean IELEGMGNDBB; // 0x12C
		::System::Boolean KKOJKJKLLEN; // 0x12D
		::System::Byte _padding32[0x2];
		::UnityEngine::Vector4 KGBCHLOHKHP; // 0x130
		::System::Boolean IHALHCBMIHH; // 0x140
		::System::Boolean CPLJANBFBHF; // 0x141
		::System::Byte _padding33[0x2];
		::System::Single AEGCANCFJKP; // 0x144
		::System::Boolean NLOHKBFGMPO; // 0x148
		::System::Boolean JEPJDGPGNEN; // 0x149
		::System::Byte _padding34[0x2];
		::System::Single HDIGDKKIEIO; // 0x14C
		::System::Boolean FKBDPFHLGDG; // 0x150
		::System::Boolean BEGDLMFCEDH; // 0x151
		::System::Byte _padding35[0x2];
		::System::Single AIADKGLKBHK; // 0x154
		::System::Boolean GCBOOFAGHJK; // 0x158
		::System::Boolean PDBBCHIHGHL; // 0x159
		::System::Byte _padding36[0x2];
		::System::Int32 DEDJDPBKHLI; // 0x15C
		::System::Boolean NFMFIGBBCEA; // 0x160
		::System::Boolean AFEALECLIMB; // 0x161
		::System::Byte _padding37[0x2];
		::UnityEngine::NAPRenderPipeline0::NapBloomQuality NDCDGJLMEIH; // 0x164
		::System::Boolean KCOLNAGENEH; // 0x168
		::System::Boolean AAPOCODFKIA; // 0x169
		::System::Byte _padding38[0x2];
		::UnityEngine::Vector4 DAEHAIHLHMB; // 0x16C
		::System::Boolean EDPPAGJEGJI; // 0x17C
		::System::Boolean GKDCFOCMGGA; // 0x17D
		::System::Byte _padding39[0x2];
		::System::Int32 GIIIOOGAHDG; // 0x180
		::System::Boolean MOHOAJACIDE; // 0x184
		::System::Boolean IOEJNOAPIIM; // 0x185
		::System::Byte _padding40[0x2];
		::UnityEngine::Texture* JLGADKPJLPC; // 0x188
		::System::Boolean FHANOJIGPOL; // 0x190
		::System::Boolean BBOEKLCFHGC; // 0x191
		::System::Byte _padding41[0x2];
		::System::Single HKOGEAAINHI; // 0x194
		::System::Boolean BMLEEPDFCKG; // 0x198
		::System::Boolean LEIAIFMMKHC; // 0x199
		::System::Boolean OOILEEKKOKP; // 0x19A
		::System::Boolean LKJIEMOPEJO; // 0x19B
		::System::Boolean OLILCCCGILL; // 0x19C
		::System::Boolean IFNGHICABEN; // 0x19D
		::System::Boolean FJCIIFMBLMO; // 0x19E
		::System::Boolean APFACNAOBMO; // 0x19F
		::System::Single FDPHLOFDLJD; // 0x1A0
		::System::Boolean HEPLMPIDCIJ; // 0x1A4
		::System::Boolean HBCJGFBONJF; // 0x1A5
		::System::Byte _padding42[0x2];
		::System::Single NJGDGMEJOLD; // 0x1A8
		::System::Boolean MKAGDAONLOO; // 0x1AC
		::System::Boolean OMHIADCNAMJ; // 0x1AD
		::System::Byte _padding43[0x2];
		::System::Single PKAFJMKOKNG; // 0x1B0
		::System::Boolean FBGFLCOEFLJ; // 0x1B4
		::System::Boolean NJLJJBCDHFP; // 0x1B5
		::System::Byte _padding44[0x2];
		::System::Single LAJIMMIMACK; // 0x1B8
		::System::Boolean LJIDMOMCMAA; // 0x1BC
		::System::Boolean DNEDEMDBCKL; // 0x1BD
		::System::Byte _padding45[0x2];
		::System::Single CFMMBBMODOL; // 0x1C0
		::System::Boolean IBHBEKIPOKL; // 0x1C4
		::System::Boolean MNPNGCEMKFM; // 0x1C5
		::System::Byte _padding46[0x2];
		::System::Single JFLAECIALIO; // 0x1C8
		::System::Boolean GKDPCAOODCJ; // 0x1CC
		::System::Boolean AHACAMLCMNP; // 0x1CD
		::System::Byte _padding47[0x2];
		::System::Int32 MENJDBJPPCI; // 0x1D0
		::System::Boolean CHEJMANPBCD; // 0x1D4
		::System::Boolean BFMMMDPPFKO; // 0x1D5
		::System::Byte _padding48[0x2];
		::UnityEngine::NAPRenderPipeline0::FlareProfile_NativeSRP* CDKLEHKDFNK; // 0x1D8
		::System::Boolean MHNCJDOIHJP; // 0x1E0
		::System::Boolean EOJFDDMBIKC; // 0x1E1
		::System::Boolean NIBLJPIHIJE; // 0x1E2
		::System::Boolean EMCGAMKMOEH; // 0x1E3
		::System::Boolean FDNJCGHJLAF; // 0x1E4
		::System::Byte _padding49[0x3];
		::System::Single LFMCPMFNNKB; // 0x1E8
		::System::Boolean MPAEILLODMN; // 0x1EC
		::System::Boolean HFODCPABONK; // 0x1ED
		::System::Byte _padding50[0x2];
		::System::Single IDKONNGCOHF; // 0x1F0
		::System::Boolean HAKJIAKCBNM; // 0x1F4
		::System::Boolean NLJMAEKNMLO; // 0x1F5
		::System::Byte _padding51[0x2];
		::System::Single HDAIFPPDAEL; // 0x1F8
		::System::Boolean AJMIFNMHPLE; // 0x1FC
		::System::Boolean BLCMMEPPGGB; // 0x1FD
		::System::Byte _padding52[0x2];
		::System::Single OIDBHNDALLD; // 0x200
		::System::Boolean MJINBAGCELK; // 0x204
		::System::Boolean HMFLNOICJCA; // 0x205
		::System::Byte _padding53[0x2];
		::System::Single JMAGNLKBMMP; // 0x208
		::System::Boolean LMGHPBJIHNC; // 0x20C
		::System::Boolean LHGCLKHAIBK; // 0x20D
		::System::Byte _padding54[0x2];
		::System::Single BGACMBKFPFF; // 0x210
		::System::Boolean BCHFDHPLCAJ; // 0x214
		::System::Boolean FHJAPBCEPLL; // 0x215
		::System::Byte _padding55[0x2];
		::System::Single JNFBAJNGIJD; // 0x218
		::System::Boolean NLPHIGDCDHF; // 0x21C
		::System::Boolean NEEBNDDGHMO; // 0x21D
		::System::Byte _padding56[0x2];
		::System::Single FHCCEFGLFDD; // 0x220
		::System::Boolean KANHILAADLA; // 0x224
		::System::Boolean ACKKKDFDHIO; // 0x225
		::System::Byte _padding57[0x2];
		::System::Single GPLNFAFGEPF; // 0x228
		::System::Boolean JCLGFIOHGPC; // 0x22C
		::System::Boolean OILAMNPOBGH; // 0x22D
		::System::Byte _padding58[0x2];
		::System::Single CFADLBHANMG; // 0x230
		::System::Boolean HAOGAKPMNPD; // 0x234
		::System::Boolean DHOGMHADPPF; // 0x235
		::System::Byte _padding59[0x2];
		::System::Single MKOBNFOEIAA; // 0x238
		::System::Boolean KAKHOHBJBFL; // 0x23C
		::System::Boolean GAAKIONFLBH; // 0x23D
		::System::Byte _padding60[0x2];
		::System::Single HALPJLBJAPF; // 0x240
		::System::Boolean PGMHBEDNDHK; // 0x244
		::System::Boolean PNKLKMHCNFM; // 0x245
		::System::Byte _padding61[0x2];
		::System::Single MMCJGCEJHMK; // 0x248
		::System::Boolean DONENFAANGH; // 0x24C
		::System::Boolean BOOBJKKBCHE; // 0x24D
		::System::Byte _padding62[0x2];
		::System::Single NBHJMLKFLID; // 0x250
		::System::Boolean DFIDFDEJPAN; // 0x254
		::System::Boolean CPHIIKAIPCM; // 0x255
		::System::Byte _padding63[0x2];
		::System::Single KICINLCPMIH; // 0x258
		::System::Boolean MMOGMIKGMOL; // 0x25C
		::System::Boolean LNNGGAACIAA; // 0x25D
		::System::Byte _padding64[0x2];
		::System::Single KHIMEEBNMIM; // 0x260
		::System::Boolean CHAFGIEMAGH; // 0x264
		::System::Boolean CGDDGKNMEEI; // 0x265
	};
}
