#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IHHMBNNDMJJ_PKGCKNDHPLO.h"

class IHHMBNNDMJJ_PKNMPIFMBMI;
class MOAGINBAIAO;
class NLIHOEHICEJ;
class OFIKNGFFHBL;
namespace MoleMole { class UIBaseController; }
namespace System { class EventArgs; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define IHHMBNNDMJJ_CDLLDKHFAMD_OFFSET UNITYSDK_OFFSET(0x14BDC2A0)
#define IHHMBNNDMJJ_CFLLIDMJILH_OFFSET UNITYSDK_OFFSET(0x14BDB0F0)
#define IHHMBNNDMJJ_CJCDJOBCAEL_OFFSET UNITYSDK_OFFSET(0x14BDCB10)
#define IHHMBNNDMJJ_CNLEFAFHAOO_OFFSET UNITYSDK_OFFSET(0x14BDC4B0)
#define IHHMBNNDMJJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14BDAD80)
#define IHHMBNNDMJJ_DNMNFDHOJKI_OFFSET UNITYSDK_OFFSET(0x14BDB790)
#define IHHMBNNDMJJ_DOMJLEBJMKD_OFFSET UNITYSDK_OFFSET(0x14BDC0D0)
#define IHHMBNNDMJJ_HCEKMKIJHOC_OFFSET UNITYSDK_OFFSET(0x14BDBC40)
#define IHHMBNNDMJJ_HEKMOKJEBOK_OFFSET UNITYSDK_OFFSET(0x14BDB0A0)
#define IHHMBNNDMJJ_LDECPEHIDNP_OFFSET UNITYSDK_OFFSET(0x14BDCC40)
#define IHHMBNNDMJJ_LFBPBFPNKCJ_OFFSET UNITYSDK_OFFSET(0x14BDBE70)
#define IHHMBNNDMJJ_NGKJBBMFCKO_OFFSET UNITYSDK_OFFSET(0x14BDBB10)
#define IHHMBNNDMJJ_NHKPNNJACDG_OFFSET UNITYSDK_OFFSET(0x14BDC890)
#define IHHMBNNDMJJ_OICCJDDFDNI_OFFSET UNITYSDK_OFFSET(0x14BDB8B0)
#define IHHMBNNDMJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14BDAA60)

inline static constexpr unsigned int IHHMBNNDMJJ_TypeDefinitionIndex = 85260;

class IHHMBNNDMJJ : public ::System::Object
{
public:
	// static const ::System::Int32 CJLFDOAOLNL = 0x2DD369; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt64>* FAIJLDIPDOK; // 0x10
	::System::Collections::Generic::Queue_1<::System::Object*>* HJADENKHALE; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* NMNAGIMDDJO; // 0x20
	::MOAGINBAIAO* JDEAKPCNMEK; // 0x28
	::NLIHOEHICEJ* EFNINCMKMIM; // 0x30
	::System::Int32 FMDMEJNONCL; // 0x38
	::System::Int32 ELBEGBBEDGE; // 0x3C
	::System::Boolean FKJMHDDPCIG; // 0x40
	::System::Boolean OJFNCOBLANK; // 0x41
	::System::Boolean BNPMJIMJBFG; // 0x42
	::System::Byte _padding0[0x1];
	::System::Nullable_1<::System::Object*> ICGHAKICFFA; // 0x44
	::System::Byte _padding1[0x4];
	::System::Int32 BGBMBKEMNOD; // 0x50

	::System::Void _ctor(::NLIHOEHICEJ* HFPALBLPPOO)
	{
		return ((::System::Void(*)(::PVOID, ::NLIHOEHICEJ*))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ__CTOR_OFFSET))(this, HFPALBLPPOO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_DISPOSE_OFFSET))(this);
	}

	::System::Void CFLLIDMJILH(::System::Int32 BCNOJANGMCD, ::System::Int32 BEPKNNKLBBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_CFLLIDMJILH_OFFSET))(this, BCNOJANGMCD, BEPKNNKLBBD);
	}

	::System::Int32 LFBPBFPNKCJ(::MoleMole::UIBaseController* FJMKJNLDGLJ, ::System::Func_1<::System::Boolean>* MIABOCCKEAA, ::System::Boolean LAAMMIDBMAJ, ::System::Action_1<::System::Int32>* JHMCEPHHFGI, ::System::Func_1<::System::Boolean>* CPBNKLECNAB, ::System::Func_2<::OFIKNGFFHBL*, ::System::Boolean>* LEMDKPDJEOP)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIBaseController*, ::System::Func_1<::System::Boolean>*, ::System::Boolean, ::System::Action_1<::System::Int32>*, ::System::Func_1<::System::Boolean>*, ::System::Func_2<::OFIKNGFFHBL*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_LFBPBFPNKCJ_OFFSET))(this, FJMKJNLDGLJ, MIABOCCKEAA, LAAMMIDBMAJ, JHMCEPHHFGI, CPBNKLECNAB, LEMDKPDJEOP);
	}

	::System::Void DNMNFDHOJKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_DNMNFDHOJKI_OFFSET))(this);
	}

	::System::Void OICCJDDFDNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_OICCJDDFDNI_OFFSET))(this);
	}

	::System::Void HCEKMKIJHOC(::System::Int32 BCNOJANGMCD, ::System::Int32 GBHOELKJKNI, ::System::Boolean KIKMCBCMNEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_HCEKMKIJHOC_OFFSET))(this, BCNOJANGMCD, GBHOELKJKNI, KIKMCBCMNEF);
	}

	::System::Void CNLEFAFHAOO(::MoleMole::UIBaseController* FJMKJNLDGLJ, ::System::Int32 LODGKPNOLLI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::System::Int32))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_CNLEFAFHAOO_OFFSET))(this, FJMKJNLDGLJ, LODGKPNOLLI);
	}

	::System::Void NHKPNNJACDG(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* KNKALHAAHFI, ::System::Boolean FOBDPOIBOHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_NHKPNNJACDG_OFFSET))(this, KNKALHAAHFI, FOBDPOIBOHI);
	}

	::System::Void CJCDJOBCAEL(::System::Int32 GBHOELKJKNI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_CJCDJOBCAEL_OFFSET))(this, GBHOELKJKNI);
	}

	::IHHMBNNDMJJ_PKNMPIFMBMI* DOMJLEBJMKD()
	{
		return ((::IHHMBNNDMJJ_PKNMPIFMBMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_DOMJLEBJMKD_OFFSET))(this);
	}

	::IHHMBNNDMJJ_PKNMPIFMBMI* NGKJBBMFCKO(::IHHMBNNDMJJ_PKGCKNDHPLO BKEJKCDFKHE)
	{
		return ((::IHHMBNNDMJJ_PKNMPIFMBMI*(*)(::PVOID, ::IHHMBNNDMJJ_PKGCKNDHPLO))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_NGKJBBMFCKO_OFFSET))(this, BKEJKCDFKHE);
	}

	::System::Boolean CDLLDKHFAMD(::IHHMBNNDMJJ_PKNMPIFMBMI* ALKOINMBPKA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHHMBNNDMJJ_PKNMPIFMBMI*))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_CDLLDKHFAMD_OFFSET))(this, ALKOINMBPKA);
	}

	::System::Void LDECPEHIDNP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_LDECPEHIDNP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void HEKMOKJEBOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_HEKMOKJEBOK_OFFSET))(this);
	}
};
