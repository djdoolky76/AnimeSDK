#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EAOOEDEMJAA_BDKGPNNABBM_AEEMKAKKMAE_OFFSET UNITYSDK_OFFSET(0x1C5760A0)
#define EAOOEDEMJAA_BDKGPNNABBM_FEPPCDHGOEK_OFFSET UNITYSDK_OFFSET(0x1C5762C0)
#define EAOOEDEMJAA_BDKGPNNABBM_HCPLNIDCNJC_OFFSET UNITYSDK_OFFSET(0x1C575D80)
#define EAOOEDEMJAA_BDKGPNNABBM_HPINNCMGOPF_OFFSET UNITYSDK_OFFSET(0x1C576000)
#define EAOOEDEMJAA_BDKGPNNABBM_IPDJMLLBLLG_OFFSET UNITYSDK_OFFSET(0x1C576300)
#define EAOOEDEMJAA_BDKGPNNABBM_KKMDGAMHKKP_OFFSET UNITYSDK_OFFSET(0x1C575EA0)
#define EAOOEDEMJAA_BDKGPNNABBM_MGBOHPDPHFJ_OFFSET UNITYSDK_OFFSET(0x1C575EE0)
#define EAOOEDEMJAA_BDKGPNNABBM_NBHNHKFJPKC_OFFSET UNITYSDK_OFFSET(0x1C576130)
#define EAOOEDEMJAA_BDKGPNNABBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5754B0)

inline static constexpr unsigned int EAOOEDEMJAA_BDKGPNNABBM_TypeDefinitionIndex = 70207;

class EAOOEDEMJAA_BDKGPNNABBM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* NLAIKAIJIMG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MPIDCOIJJHJ; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* MDFPJOCKOJD; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* ICOGCHNDILB; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LLLIBGJAAFH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_BDKGPNNABBM__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HCPLNIDCNJC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_BDKGPNNABBM_HCPLNIDCNJC_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* KKMDGAMHKKP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_BDKGPNNABBM_KKMDGAMHKKP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MGBOHPDPHFJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_BDKGPNNABBM_MGBOHPDPHFJ_OFFSET))(this);
	}

	::System::Int32 HPINNCMGOPF(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_BDKGPNNABBM_HPINNCMGOPF_OFFSET))(this, CHFGNCBBFPF);
	}

	::System::Int32 AEEMKAKKMAE(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_BDKGPNNABBM_AEEMKAKKMAE_OFFSET))(this, CHFGNCBBFPF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NBHNHKFJPKC(::System::Int32 ONAKMGBMILM)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_BDKGPNNABBM_NBHNHKFJPKC_OFFSET))(this, ONAKMGBMILM);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* FEPPCDHGOEK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_BDKGPNNABBM_FEPPCDHGOEK_OFFSET))(this);
	}

	::System::Boolean IPDJMLLBLLG(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_BDKGPNNABBM_IPDJMLLBLLG_OFFSET))(this, CHFGNCBBFPF);
	}
};
