#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHOMFPMBKEO.h"
#include "unitysdk/NHPMLHCLGHI_CKDCOJDMCAA.h"
#include "unitysdk/NHPMLHCLGHI_CNGHPDEDFPJ.h"
#include "unitysdk/NHPMLHCLGHI_HGIELANMOFC.h"
#include "unitysdk/NHPMLHCLGHI_LFNOJKBLMJF.h"
#include "unitysdk/NHPMLHCLGHI_NIMFEBEHODO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeHashMap_2.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/Unity/Collections/NativeQueue_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccessArray.h"
#include "unitysdk/JNECMMGMDCN.h"

class NHPMLHCLGHI_ANBPHNLAKEH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define NHPMLHCLGHI_ABIIJJENHNO_EPNKNMDMEOP_OFFSET UNITYSDK_OFFSET(0x14FF9E40)
#define NHPMLHCLGHI_ABIIJJENHNO_FDPMIFEFHCI_OFFSET UNITYSDK_OFFSET(0x14FFA510)
#define NHPMLHCLGHI_ABIIJJENHNO_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x14FF9580)
#define NHPMLHCLGHI_ABIIJJENHNO_HJCHJLGHLNB_OFFSET UNITYSDK_OFFSET(0x14FFA120)
#define NHPMLHCLGHI_ABIIJJENHNO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14FF8F70)
#define NHPMLHCLGHI_ABIIJJENHNO_OCMKHOELDDF_OFFSET UNITYSDK_OFFSET(0x14FF8F50)
#define NHPMLHCLGHI_ABIIJJENHNO_ONGMBMKGLJL_OFFSET UNITYSDK_OFFSET(0x14FF9C80)
#define NHPMLHCLGHI_ABIIJJENHNO__CTOR_OFFSET UNITYSDK_OFFSET(0x14FF8F40)

inline static constexpr unsigned int NHPMLHCLGHI_ABIIJJENHNO_TypeDefinitionIndex = 62810;

class NHPMLHCLGHI_ABIIJJENHNO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* EHLAHINFIOF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* AIAOOHGNHDK; // 0x18
	::NHPMLHCLGHI_ANBPHNLAKEH* GMFFEGDGEOF; // 0x20
	::NHPMLHCLGHI_LFNOJKBLMJF JBJPLCFAENE; // 0x28
	::Unity::Collections::NativeQueue_1<::System::Int32> JBLLMHEIMNO; // 0x38
	::System::Byte _padding0[0x10];
	::Unity::Jobs::JobHandle PIBBMHHEFDO; // 0x50
	::NHPMLHCLGHI_CKDCOJDMCAA EAPBINHALOA; // 0x60
	::Unity::Collections::NativeQueue_1<::System::Int32> IMPIEEJEJGE; // 0x70
	::System::Byte _padding1[0x10];
	::Unity::Collections::NativeQueue_1<::System::Int32> AMLHHMEAICC; // 0x88
	::System::Byte _padding2[0x10];
	::Unity::Collections::NativeHashMap_2<::System::Int32, ::System::Int32> CNKDKENFPOH; // 0xA0
	::System::Byte _padding3[0x8];
	::System::Boolean CMEOHMIDCLP; // 0xB0
	::System::Boolean KDMLNIBJDIB; // 0xB1
	::System::Byte _padding4[0x6];
	::NHPMLHCLGHI_CNGHPDEDFPJ OPPKFHOPCDA; // 0xB8
	::NHPMLHCLGHI_NIMFEBEHODO HKHHDBBGKCD; // 0xF0
	::NHPMLHCLGHI_HGIELANMOFC PGFJLPOIJLF; // 0x118
	::Unity::Collections::NativeQueue_1<::System::UInt32> GHICBMILAJI; // 0x180
	::System::Byte _padding5[0x10];
	::UnityEngine::Jobs::TransformAccessArray HHBDDDBHDIK; // 0x198
	::Unity::Collections::NativeList_1<::BHOMFPMBKEO> OHNJEEPFEGL; // 0x1A0

	::System::Void _ctor(::System::Boolean CMEOHMIDCLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_ABIIJJENHNO__CTOR_OFFSET))(this, CMEOHMIDCLP);
	}

	::JNECMMGMDCN OCMKHOELDDF()
	{
		return ((::JNECMMGMDCN(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_ABIIJJENHNO_OCMKHOELDDF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_ABIIJJENHNO_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_ABIIJJENHNO_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Void ONGMBMKGLJL(::System::Int32 ACLPLFDJBAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_ABIIJJENHNO_ONGMBMKGLJL_OFFSET))(this, ACLPLFDJBAI);
	}

	::System::Int32 EPNKNMDMEOP(::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_ABIIJJENHNO_EPNKNMDMEOP_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Void HJCHJLGHLNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_ABIIJJENHNO_HJCHJLGHLNB_OFFSET))(this);
	}

	::System::Void FDPMIFEFHCI(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_ABIIJJENHNO_FDPMIFEFHCI_OFFSET))(this, BIOCAHKFBAA);
	}
};
