#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPNLHKLFKGP.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/DNKDLFLKGGF.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKDCPAMKDPB_AFNEABHKPIM_OFFSET UNITYSDK_OFFSET(0x1E0C0E00)
#define MKDCPAMKDPB_DFECHPLJBPE_OFFSET UNITYSDK_OFFSET(0x1E0C0DF0)
#define MKDCPAMKDPB_HDFAIGFHEIH_OFFSET UNITYSDK_OFFSET(0x1E0C0DE0)
#define MKDCPAMKDPB_HOCANELLPMJ_OFFSET UNITYSDK_OFFSET(0x1E0C0E10)
#define MKDCPAMKDPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C04C0)

inline static constexpr unsigned int MKDCPAMKDPB_TypeDefinitionIndex = 16706;

class MKDCPAMKDPB : public ::CPNLHKLFKGP
{
public:
	::System::Collections::Generic::List_1<::System::String*>* _KCDGNCMIDAN_k__BackingField; // 0x88
	::System::Collections::Generic::List_1<::System::Int32>* LFAACAKKINN; // 0x90
	::Foundation::Unreal::FGameplayTagContainer OOOGGPDDIID; // 0x98
	::System::Collections::Generic::List_1<::System::String*>* _GGMPEKGDOBH_k__BackingField; // 0x108
	::System::Collections::Generic::List_1<::System::Int32>* KKIJPOBEPDJ; // 0x110

	::System::Void _ctor(::DNKDLFLKGGF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DNKDLFLKGGF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MKDCPAMKDPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HDFAIGFHEIH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDCPAMKDPB_HDFAIGFHEIH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* DFECHPLJBPE()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDCPAMKDPB_DFECHPLJBPE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AFNEABHKPIM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDCPAMKDPB_AFNEABHKPIM_OFFSET))(this);
	}

	::System::Void HOCANELLPMJ(::System::Collections::Generic::List_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MKDCPAMKDPB_HOCANELLPMJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
