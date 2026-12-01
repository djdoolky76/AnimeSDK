#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGMLGNCIHOA;
class KHIIGNNHIPB;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_NDCOCGFGGHD_APHDIHGFDCL_OFFSET UNITYSDK_OFFSET(0x13ABC470)
#define BGMLGNCIHOA_NDCOCGFGGHD_FNBBKBHJEIB_OFFSET UNITYSDK_OFFSET(0x13ABCBE0)
#define BGMLGNCIHOA_NDCOCGFGGHD_MIBJGCPKAFC_OFFSET UNITYSDK_OFFSET(0x13ABC3B0)
#define BGMLGNCIHOA_NDCOCGFGGHD_NLFBMNJFGDJ_OFFSET UNITYSDK_OFFSET(0x13ABCB80)
#define BGMLGNCIHOA_NDCOCGFGGHD_OMANPKKEFDD_OFFSET UNITYSDK_OFFSET(0x13ABC410)
#define BGMLGNCIHOA_NDCOCGFGGHD__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABC3A0)

inline static constexpr unsigned int BGMLGNCIHOA_NDCOCGFGGHD_TypeDefinitionIndex = 79308;

class BGMLGNCIHOA_NDCOCGFGGHD : public ::System::Object
{
public:
	::System::Action* ACODFGONEJA; // 0x10
	::System::Action* CCGLIINOLOE; // 0x18
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28
	::BGMLGNCIHOA* FNBOEMNMCMG; // 0x30
	::System::Action* NBNFGKGPJID; // 0x38
	::System::UInt32 AHEDHBGOHIG; // 0x40
	::System::UInt32 FBOGFKBDHJO; // 0x44
	::System::Boolean BEAINOOPFDE; // 0x48
	::System::Boolean AHEKOMAMBEG; // 0x49
	::System::Boolean FAOFIJDDNBF; // 0x4A
	::System::Boolean AOJFIJOIEAC; // 0x4B
	::System::Boolean JJONMNLBFGO; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NDCOCGFGGHD__CTOR_OFFSET))(this);
	}

	::System::Void MIBJGCPKAFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NDCOCGFGGHD_MIBJGCPKAFC_OFFSET))(this);
	}

	::System::Void OMANPKKEFDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NDCOCGFGGHD_OMANPKKEFDD_OFFSET))(this);
	}

	::System::Void APHDIHGFDCL(::KHIIGNNHIPB* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::KHIIGNNHIPB*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NDCOCGFGGHD_APHDIHGFDCL_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void NLFBMNJFGDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NDCOCGFGGHD_NLFBMNJFGDJ_OFFSET))(this);
	}

	::System::Void FNBBKBHJEIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NDCOCGFGGHD_FNBBKBHJEIB_OFFSET))(this);
	}
};
