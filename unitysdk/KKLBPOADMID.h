#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHJMLOGDGAL.h"

class NMAEPMBEHAP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKLBPOADMID_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D60620)
#define KKLBPOADMID_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D61000)
#define KKLBPOADMID_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D60F60)
#define KKLBPOADMID_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D608B0)
#define KKLBPOADMID_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D60830)
#define KKLBPOADMID_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D60950)
#define KKLBPOADMID_KGLHAIAIEPJ_OFFSET UNITYSDK_OFFSET(0x18D611C0)
#define KKLBPOADMID_OAKPJHHLFNP_OFFSET UNITYSDK_OFFSET(0x18D60B70)
#define KKLBPOADMID_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D605E0)
#define KKLBPOADMID__CTOR_OFFSET UNITYSDK_OFFSET(0x18D60900)

inline static constexpr unsigned int KKLBPOADMID_TypeDefinitionIndex = 12140;

class KKLBPOADMID
{
public:
	::Il2CppArray<::NMAEPMBEHAP*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::CHJMLOGDGAL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLBPOADMID__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLBPOADMID_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KKLBPOADMID_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLBPOADMID_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLBPOADMID_HLAKNAIHFME_OFFSET))(this);
	}

	::NMAEPMBEHAP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NMAEPMBEHAP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKLBPOADMID_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OAKPJHHLFNP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLBPOADMID_OAKPJHHLFNP_OFFSET))(this);
	}

	::NMAEPMBEHAP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NMAEPMBEHAP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKLBPOADMID_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::NMAEPMBEHAP*>* KGLHAIAIEPJ(::System::Int32 EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::List_1<::NMAEPMBEHAP*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKLBPOADMID_KGLHAIAIEPJ_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NMAEPMBEHAP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NMAEPMBEHAP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLBPOADMID_HEOCKCBIPIM_OFFSET))(this);
	}
};
