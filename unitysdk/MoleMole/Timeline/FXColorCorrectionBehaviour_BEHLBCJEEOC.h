#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FXColorCorrection_FxMaskLutMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FXColorCorrection_FxScreenLightMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FXColorCorrection_SaturationLutMaskMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering::Universal { class WeatherConfigScriptableObject; }

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int FXColorCorrectionBehaviour_BEHLBCJEEOC_TypeDefinitionIndex = 43761;

	struct alignas(8) FXColorCorrectionBehaviour_BEHLBCJEEOC
	{
		::System::Boolean AJFEGCIIIFK; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single DHDNAIDIION; // 0x14
		::System::Boolean CLDNDNHKHMG; // 0x18
		::System::Boolean GHMHBJFBLLB; // 0x19
		::System::Byte _padding1[0x2];
		::System::Single MMNCFPBGHNF; // 0x1C
		::System::Boolean EKOGIJEPCCA; // 0x20
		::System::Boolean ALBDLNHELPK; // 0x21
		::System::Byte _padding2[0x2];
		::System::Single FLIPCNFFKCM; // 0x24
		::System::Boolean JJPHKMLDHBC; // 0x28
		::System::Boolean ELNJJLIAIMG; // 0x29
		::System::Byte _padding3[0x2];
		::System::Single KEFHJKDHDBK; // 0x2C
		::System::Boolean ALBEHLDIDLE; // 0x30
		::System::Boolean JBDPPJEGANJ; // 0x31
		::System::Boolean FAKOOPJGHFA; // 0x32
		::System::Boolean AFMNIOELOCD; // 0x33
		::System::Boolean CPJEAMGKBDJ; // 0x34
		::System::Boolean BKGPODDNIMD; // 0x35
		::System::Boolean NAEKHBDJBFB; // 0x36
		::System::Boolean LIIMMEOOPKC; // 0x37
		::UnityEngine::Color ENKLIEDLBNC; // 0x38
		::System::Boolean PPHBGCKAAHO; // 0x48
		::System::Boolean FBIDEJAILEE; // 0x49
		::System::Byte _padding4[0x2];
		::UnityEngine::Color MMONGMDBCKP; // 0x4C
		::System::Boolean OLDOAKHFAFG; // 0x5C
		::System::Boolean HFEGFBCEHKG; // 0x5D
		::System::Byte _padding5[0x2];
		::System::Single FBILAOHCHIO; // 0x60
		::System::Boolean NLNKIOKFDDC; // 0x64
		::System::Boolean CEFCJJADGBI; // 0x65
		::System::Byte _padding6[0x2];
		::System::Single OINCMILIJPB; // 0x68
		::System::Boolean GGHGDHCMDMA; // 0x6C
		::System::Boolean COAAJFKAOCK; // 0x6D
		::System::Byte _padding7[0x2];
		::System::Single BELFOIOIHOD; // 0x70
		::System::Boolean HGIAFNBAACP; // 0x74
		::System::Boolean MMMNFFHAHCJ; // 0x75
		::System::Boolean OMCPHLADEKE; // 0x76
		::System::Boolean MKMLFHAJFEC; // 0x77
		::System::Boolean DICIDLEOMBC; // 0x78
		::System::Boolean LBMFOLGBFCG; // 0x79
		::System::Boolean DMPABFOKCAJ; // 0x7A
		::System::Boolean LBPMAIKNDNP; // 0x7B
		::UnityEngine::Color CPLJNGOMEIE; // 0x7C
		::System::Boolean IFMHENMCDJP; // 0x8C
		::System::Boolean FIPAJKNCDFM; // 0x8D
		::System::Byte _padding8[0x2];
		::UnityEngine::Color IKBDIHKBLDC; // 0x90
		::System::Boolean IEEJJOBLPBI; // 0xA0
		::System::Boolean NFNHINDOGBC; // 0xA1
		::System::Byte _padding9[0x2];
		::System::Single IPKDHCPLONN; // 0xA4
		::System::Boolean LBGKKJHOAOM; // 0xA8
		::System::Boolean AOFDGHICHIJ; // 0xA9
		::System::Byte _padding10[0x2];
		::System::Single ECCJKJLIFKB; // 0xAC
		::System::Boolean KAKNOHDKNAJ; // 0xB0
		::System::Boolean BOHHLHPLJDF; // 0xB1
		::System::Boolean MJIDFIIEFMC; // 0xB2
		::System::Boolean DHLHJANCAJH; // 0xB3
		::System::Boolean ACKDLEJJABJ; // 0xB4
		::System::Boolean PCEKGGLICLO; // 0xB5
		::System::Boolean AAENMPNFGEA; // 0xB6
		::System::Boolean FFLIGAIGCBK; // 0xB7
		::System::Single GHOFHKNDNIP; // 0xB8
		::System::Boolean CBFHMODCPKJ; // 0xBC
		::System::Boolean JJKDFKDJOJI; // 0xBD
		::System::Byte _padding11[0x2];
		::System::Single OKEJFGMOHMJ; // 0xC0
		::System::Boolean AFPOPOFJOHO; // 0xC4
		::System::Boolean LANHMPLJDDE; // 0xC5
		::System::Boolean DDLFHPBINPD; // 0xC6
		::System::Boolean OCOMEPMIEOK; // 0xC7
		::System::Boolean MLBOJOBCFHM; // 0xC8
		::System::Byte _padding12[0x3];
		::System::Single MCKGPGMJPBD; // 0xCC
		::System::Boolean ICLGNNFJEDO; // 0xD0
		::System::Boolean OMCANDKODHA; // 0xD1
		::System::Byte _padding13[0x2];
		::System::Single NGLNHOGBHOO; // 0xD4
		::System::Boolean CPKPBGIFBGJ; // 0xD8
		::System::Boolean DFOIHHCEOFK; // 0xD9
		::System::Boolean MPMILJAAMLO; // 0xDA
		::System::Boolean HJCFDEMLBMG; // 0xDB
		::System::Boolean DNPHLLKHOPJ; // 0xDC
		::System::Byte _padding14[0x3];
		::UnityEngine::Color AKLFEMDPIGE; // 0xE0
		::System::Boolean JPJEOGKFKDF; // 0xF0
		::System::Boolean BOBAOMHFJDH; // 0xF1
		::System::Byte _padding15[0x2];
		::System::Single HMDPKCOHNJO; // 0xF4
		::System::Boolean NFCDADNGIMJ; // 0xF8
		::System::Boolean FOIECIMDACL; // 0xF9
		::System::Byte _padding16[0x2];
		::System::Single GHNPHBCFIKH; // 0xFC
		::System::Boolean NIBCMEJEKOK; // 0x100
		::System::Boolean NPHNAEMDABO; // 0x101
		::System::Boolean KMKBLCAPIGD; // 0x102
		::System::Boolean JNNKIMINMDL; // 0x103
		::System::Boolean BBHAPJCLHLH; // 0x104
		::System::Boolean EHJLEDBLNEB; // 0x105
		::System::Boolean OLLBMGCJJAG; // 0x106
		::System::Boolean GBMEBOFIBJC; // 0x107
		::UnityEngine::Rendering::Universal::FXColorCorrection_FxScreenLightMode GCNDPPKGCMC; // 0x108
		::System::Boolean JGCCOGPECCK; // 0x10C
		::System::Boolean CGIOLBMICAP; // 0x10D
		::System::Boolean PEOGOHLJNCC; // 0x10E
		::System::Boolean GIPINEBCIPP; // 0x10F
		::System::Boolean PIGJDNNOBGM; // 0x110
		::System::Boolean MHCKLLEHLPJ; // 0x111
		::System::Boolean MKBOEEJCNIM; // 0x112
		::System::Boolean AHHAKAGDLLB; // 0x113
		::System::Single CAANJAFLKMI; // 0x114
		::System::Boolean INGOOPIBBMM; // 0x118
		::System::Boolean LNNEIHKECMI; // 0x119
		::System::Byte _padding17[0x2];
		::System::Single IHJBACBNCCE; // 0x11C
		::System::Boolean BPNEENCNIOM; // 0x120
		::System::Boolean EBALGIHFNFK; // 0x121
		::System::Byte _padding18[0x2];
		::System::Single KBBDELHPJPB; // 0x124
		::System::Boolean FHCIKHHBEHI; // 0x128
		::System::Boolean CNAPFEEABIE; // 0x129
		::System::Byte _padding19[0x2];
		::System::Single KGFMCGCLLPB; // 0x12C
		::System::Boolean ALBIDPKOMDP; // 0x130
		::System::Boolean GHOCJGGBBPE; // 0x131
		::System::Byte _padding20[0x2];
		::System::Single BHDKKALDOFH; // 0x134
		::System::Boolean KJBPMCJIJED; // 0x138
		::System::Boolean JBNFAGPCBFC; // 0x139
		::System::Byte _padding21[0x2];
		::UnityEngine::Color KNLHCIMGHAD; // 0x13C
		::System::Boolean PEJIMOAGEMI; // 0x14C
		::System::Boolean LBMJAAPGOJB; // 0x14D
		::System::Byte _padding22[0x2];
		::UnityEngine::Vector3 OBPOHAPKEHN; // 0x150
		::System::Boolean MMFMEHMNMHN; // 0x15C
		::System::Boolean PPHBFDGLFHG; // 0x15D
		::System::Byte _padding23[0x2];
		::System::Single JKILENALEDH; // 0x160
		::System::Boolean JAJCLGNAAEB; // 0x164
		::System::Boolean HJFDCGHBIMI; // 0x165
		::System::Byte _padding24[0x2];
		::UnityEngine::Rendering::Universal::WeatherConfigScriptableObject* FDMACLAGMKN; // 0x168
		::System::Boolean DMODPJEJKIO; // 0x170
		::System::Boolean EOCOEOKNBON; // 0x171
		::System::Byte _padding25[0x2];
		::System::Single EBEPIKOAKAF; // 0x174
		::System::Boolean NBHCHLHJJAG; // 0x178
		::System::Boolean EMIFPMMPMHG; // 0x179
		::System::Byte _padding26[0x2];
		::UnityEngine::Color OBMBLNPGNHH; // 0x17C
		::System::Boolean JGJOAMNPIFK; // 0x18C
		::System::Boolean ACLHBGCMFBM; // 0x18D
		::System::Boolean EDHCGAPPAKK; // 0x18E
		::System::Boolean JAPCEDDIFGP; // 0x18F
		::System::Boolean CMBKBJDLADC; // 0x190
		::System::Byte _padding27[0x3];
		::UnityEngine::Color NCMIILOLNAL; // 0x194
		::System::Boolean FPKJFAJEJHB; // 0x1A4
		::System::Boolean EJHBKOIPFHF; // 0x1A5
		::System::Byte _padding28[0x2];
		::UnityEngine::Color GIFMJPIMPGF; // 0x1A8
		::System::Boolean BPFKHEAALEC; // 0x1B8
		::System::Boolean HFAFAPMNCEH; // 0x1B9
		::System::Byte _padding29[0x2];
		::UnityEngine::Color KJNOIMFOHFK; // 0x1BC
		::System::Boolean FKGEFIAEMEJ; // 0x1CC
		::System::Boolean CBJOEONJPKE; // 0x1CD
		::System::Byte _padding30[0x2];
		::System::Single FEIAFKAMOGN; // 0x1D0
		::System::Boolean ALPKPCAFJKF; // 0x1D4
		::System::Boolean APAGCIDDEIL; // 0x1D5
		::System::Byte _padding31[0x2];
		::System::Single FHJOHMGBJNN; // 0x1D8
		::System::Boolean KHDJEBCKLLK; // 0x1DC
		::System::Boolean OKONAEOECFK; // 0x1DD
		::System::Boolean LLCPCMLEKJE; // 0x1DE
		::System::Boolean OONCAIBIEME; // 0x1DF
		::System::Boolean IPFDPDPNLEH; // 0x1E0
		::System::Byte _padding32[0x3];
		::UnityEngine::Vector2 EIALKJOGPIH; // 0x1E4
		::System::Boolean EHLGDODJIFP; // 0x1EC
		::System::Boolean OEOKBDCCIOC; // 0x1ED
		::System::Boolean NKMJCPHFNIP; // 0x1EE
		::System::Boolean LIALDMLNBDF; // 0x1EF
		::System::Boolean PKMPKFKIIJL; // 0x1F0
		::System::Byte _padding33[0x3];
		::System::Single EDOBOCILKDD; // 0x1F4
		::System::Boolean JABEDDIIIGE; // 0x1F8
		::System::Boolean DGIBNAHJDMK; // 0x1F9
		::System::Boolean KJPBBJLNCAB; // 0x1FA
		::System::Boolean JANHJLKNDID; // 0x1FB
		::System::Boolean FKILOBNJJKB; // 0x1FC
		::System::Byte _padding34[0x3];
		::UnityEngine::Texture* OEBDPGCLJLO; // 0x200
		::System::Boolean OMGIAMBILPA; // 0x208
		::System::Boolean EPEIGCLEJBK; // 0x209
		::System::Byte _padding35[0x2];
		::UnityEngine::Vector4 BPPGGAANBOA; // 0x20C
		::System::Boolean PNHGOGNKAKK; // 0x21C
		::System::Boolean CBDAEMEBEJM; // 0x21D
		::System::Byte _padding36[0x2];
		::UnityEngine::Vector4 DJJHPMNPNOC; // 0x220
		::System::Boolean GBJBGGLAEEE; // 0x230
		::System::Boolean JJFMPOGJPNP; // 0x231
		::System::Byte _padding37[0x2];
		::UnityEngine::Vector4 LHBFADKGCEK; // 0x234
		::System::Boolean AMLJLGIKPKE; // 0x244
		::System::Boolean HPKPNDLFPAJ; // 0x245
		::System::Byte _padding38[0x2];
		::UnityEngine::Vector4 PCOJAJBKDDJ; // 0x248
		::System::Boolean HINLKDNKKNL; // 0x258
		::System::Boolean BFNJPPGAEKG; // 0x259
		::System::Byte _padding39[0x2];
		::UnityEngine::Vector4 GMOGODACJDL; // 0x25C
		::System::Boolean BJDKEIFCMKB; // 0x26C
		::System::Boolean HAKJGMOACGN; // 0x26D
		::System::Byte _padding40[0x2];
		::UnityEngine::Vector4 LEHOMKPJNBM; // 0x270
		::System::Boolean OCIBEBMHPIP; // 0x280
		::System::Boolean MCCMFOLHFDE; // 0x281
		::System::Boolean MFBFEHMOJEG; // 0x282
		::System::Boolean BBIKCMFLCGL; // 0x283
		::System::Boolean FEMMCGPGEOI; // 0x284
		::System::Boolean NHCHJFIILDH; // 0x285
		::System::Boolean MDEBHLMGPFB; // 0x286
		::System::Boolean NOFJGHGACCC; // 0x287
		::System::Boolean ODLMKFMLAOA; // 0x288
		::System::Boolean AOKAIKPNFCF; // 0x289
		::System::Boolean AGLKCELGPBM; // 0x28A
		::System::Byte _padding41[0x5];
		::UnityEngine::Texture* KECNKOLBNNB; // 0x290
		::System::Boolean KOPBJOEHPJO; // 0x298
		::System::Boolean IDCHHKPHDPA; // 0x299
		::System::Byte _padding42[0x2];
		::System::Single NMIOPFHHGHK; // 0x29C
		::System::Boolean DIOLFLHHOEO; // 0x2A0
		::System::Boolean JFKDOJLIEKI; // 0x2A1
		::System::Boolean NCMCNGGBJMM; // 0x2A2
		::System::Boolean MMEPDHFEMJJ; // 0x2A3
		::System::Boolean PGGNABAHAFA; // 0x2A4
		::System::Byte _padding43[0x3];
		::UnityEngine::Vector3 ONOJENFPEEE; // 0x2A8
		::System::Boolean BCHHBCGNMOI; // 0x2B4
		::System::Boolean CHPDIMGMPAG; // 0x2B5
		::System::Boolean CNCJNBNKAGP; // 0x2B6
		::System::Boolean NKEEHKEJKIE; // 0x2B7
		::System::Boolean HOFICJPEEKF; // 0x2B8
		::System::Byte _padding44[0x3];
		::System::Single HMPBPBIGMGN; // 0x2BC
		::System::Boolean LDAMOCPJHBK; // 0x2C0
		::System::Boolean OLNPHILHJEP; // 0x2C1
		::System::Byte _padding45[0x2];
		::System::Single JLIFPPFGPHP; // 0x2C4
		::System::Boolean NEBAFAAKMLG; // 0x2C8
		::System::Boolean HGGNNJIHFBG; // 0x2C9
		::System::Byte _padding46[0x2];
		::UnityEngine::Rendering::Universal::FXColorCorrection_SaturationLutMaskMode MIMJEGAHAKB; // 0x2CC
		::System::Boolean MLCLDKIFANJ; // 0x2D0
		::System::Boolean AJBLGLOEDEM; // 0x2D1
		::System::Boolean AMFAEOCOION; // 0x2D2
		::System::Boolean OBBGAHDOONA; // 0x2D3
		::System::Boolean BPLKHHHLCIH; // 0x2D4
		::System::Byte _padding47[0x3];
		::System::Single ICJOPOAKEOC; // 0x2D8
		::System::Boolean LIPMOCHLPAD; // 0x2DC
		::System::Boolean PADBNIMMPLA; // 0x2DD
		::System::Byte _padding48[0x2];
		::System::Single IFDNMEHPAEE; // 0x2E0
		::System::Boolean FAEMGFGOICA; // 0x2E4
		::System::Boolean BADBNBMJADK; // 0x2E5
		::System::Byte _padding49[0x2];
		::UnityEngine::Rendering::Universal::FXColorCorrection_FxMaskLutMode KPJJDPMNDBM; // 0x2E8
		::System::Boolean CCAEAODIABK; // 0x2EC
		::System::Boolean DCOELAFIFDA; // 0x2ED
		::System::Byte _padding50[0x2];
		::UnityEngine::Vector4 GKLPECCGNLH; // 0x2F0
		::System::Boolean DNDOAABPKNG; // 0x300
		::System::Boolean MIKEFDHCCNB; // 0x301
		::System::Byte _padding51[0x2];
		::System::Single IGBGHMIIFKP; // 0x304
		::System::Boolean ECLDCCCMIAE; // 0x308
		::System::Boolean HPJKOOEPDCE; // 0x309
		::System::Boolean GCOPDNDGAKG; // 0x30A
		::System::Boolean BMDGACJMFEE; // 0x30B
		::System::Boolean FDFOJOCCODM; // 0x30C
		::System::Byte _padding52[0x3];
		::System::Single AHAMIKOCJKH; // 0x310
		::System::Boolean NLKPLIGPPFI; // 0x314
		::System::Boolean PCBKNDDLMIA; // 0x315
	};
}
