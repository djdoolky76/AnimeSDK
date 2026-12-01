#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKOKGALEGDB.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/OONCMMLAHMF.h"

class CINLJMDHGNB;
class DEOHFHFJBHH;
class IIPPNOKDBFC;
class OPMHPKDOLGA;
class PEGJKIJMGDE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define AFPPHIFBHKI_AMAAFIDOGJL_OFFSET UNITYSDK_OFFSET(0x19933810)
#define AFPPHIFBHKI_BIMFCNHCMLP_OFFSET UNITYSDK_OFFSET(0x19933A80)
#define AFPPHIFBHKI_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x19934740)
#define AFPPHIFBHKI_CFLKBBFAPPC_OFFSET UNITYSDK_OFFSET(0x19934730)
#define AFPPHIFBHKI_FBNOHJAPMON_OFFSET UNITYSDK_OFFSET(0x19933820)
#define AFPPHIFBHKI_GBFLAKKJFME_OFFSET UNITYSDK_OFFSET(0x19933A20)
#define AFPPHIFBHKI_GNLDHBFHCKO_OFFSET UNITYSDK_OFFSET(0x19934840)
#define AFPPHIFBHKI_HMCBBINONEJ_OFFSET UNITYSDK_OFFSET(0x19934C50)
#define AFPPHIFBHKI_IJAEIHFGEEK_OFFSET UNITYSDK_OFFSET(0x19931D10)
#define AFPPHIFBHKI_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x19934C60)
#define AFPPHIFBHKI_MKIONJLOJBI_OFFSET UNITYSDK_OFFSET(0x199347E0)
#define AFPPHIFBHKI_NMNKGCACALB_OFFSET UNITYSDK_OFFSET(0x19934C00)
#define AFPPHIFBHKI_OGIHPFNBGCJ_OFFSET UNITYSDK_OFFSET(0x199347D0)
#define AFPPHIFBHKI_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x19933510)
#define AFPPHIFBHKI_ONSTART_OFFSET UNITYSDK_OFFSET(0x19931B80)
#define AFPPHIFBHKI__CTOR_OFFSET UNITYSDK_OFFSET(0x19933660)

inline static constexpr unsigned int AFPPHIFBHKI_TypeDefinitionIndex = 97123;

class AFPPHIFBHKI : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::Dictionary_2<::OONCMMLAHMF, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::OPMHPKDOLGA*>*>*>* LEHPNBGIAMI; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::OPMHPKDOLGA*>*>* AGDPJCEMPFH; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* MPDOMNJEGHI; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* IKBNFDJLCFC; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OPMHPKDOLGA*>* _OOPMGKOIGFP_k__BackingField; // 0x38
	::System::Collections::Generic::Dictionary_2<::OONCMMLAHMF, ::System::Collections::Generic::List_1<::OPMHPKDOLGA*>*>* _LAMHBLECJOD_k__BackingField; // 0x40
	::System::Collections::Generic::List_1<::System::UInt32>* BODMFPADODN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPPHIFBHKI__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OPMHPKDOLGA*>* AMAAFIDOGJL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::OPMHPKDOLGA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_AMAAFIDOGJL_OFFSET))(this);
	}

	::OPMHPKDOLGA* FBNOHJAPMON(::OONCMMLAHMF EDLHIBBHHIK, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::OPMHPKDOLGA*(*)(::PVOID, ::OONCMMLAHMF, ::System::Int32))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_FBNOHJAPMON_OFFSET))(this, EDLHIBBHHIK, NPEBDKCKMOI);
	}

	::System::Void GBFLAKKJFME(::PEGJKIJMGDE* HJOFMOMMPIH)
	{
		return ((::System::Void(*)(::PVOID, ::PEGJKIJMGDE*))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_GBFLAKKJFME_OFFSET))(this, HJOFMOMMPIH);
	}

	::System::Collections::Generic::Dictionary_2<::OONCMMLAHMF, ::System::Collections::Generic::List_1<::OPMHPKDOLGA*>*>* CFLKBBFAPPC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::OONCMMLAHMF, ::System::Collections::Generic::List_1<::OPMHPKDOLGA*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_CFLKBBFAPPC_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void OGIHPFNBGCJ(::System::Collections::Generic::Dictionary_2<::System::Int32, ::OPMHPKDOLGA*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::OPMHPKDOLGA*>*))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_OGIHPFNBGCJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MKIONJLOJBI(::DEOHFHFJBHH* HOGGPFHHOHA)
	{
		return ((::System::Void(*)(::PVOID, ::DEOHFHFJBHH*))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_MKIONJLOJBI_OFFSET))(this, HOGGPFHHOHA);
	}

	::System::Int32 GNLDHBFHCKO(::IKOKGALEGDB EDLHIBBHHIK, ::System::Int32 OFBKMFNNBOO)
	{
		return ((::System::Int32(*)(::PVOID, ::IKOKGALEGDB, ::System::Int32))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_GNLDHBFHCKO_OFFSET))(this, EDLHIBBHHIK, OFBKMFNNBOO);
	}

	::System::Void NMNKGCACALB(::IIPPNOKDBFC* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::IIPPNOKDBFC*))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_NMNKGCACALB_OFFSET))(this, OCJPKDGEDCC);
	}

	::System::Void IJAEIHFGEEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_IJAEIHFGEEK_OFFSET))(this);
	}

	::System::Void HMCBBINONEJ(::System::Collections::Generic::Dictionary_2<::OONCMMLAHMF, ::System::Collections::Generic::List_1<::OPMHPKDOLGA*>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::OONCMMLAHMF, ::System::Collections::Generic::List_1<::OPMHPKDOLGA*>*>*))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_HMCBBINONEJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BIMFCNHCMLP(::GNLPHIKEIML_1<::CINLJMDHGNB*>* HJOFMOMMPIH, ::System::Boolean KOAMMPBICPP)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::CINLJMDHGNB*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_BIMFCNHCMLP_OFFSET))(this, HJOFMOMMPIH, KOAMMPBICPP);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPPHIFBHKI_MHJLNELDCEP_OFFSET))(this);
	}
};
