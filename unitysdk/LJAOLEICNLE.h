#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEEEOBIIEEN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJAOLEICNLE_AFKGBAGONFP_OFFSET UNITYSDK_OFFSET(0x18262730)
#define LJAOLEICNLE_AMIAKHCMGBO_OFFSET UNITYSDK_OFFSET(0x18262B60)
#define LJAOLEICNLE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18262CA0)
#define LJAOLEICNLE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18262A00)
#define LJAOLEICNLE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18262B40)
#define LJAOLEICNLE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18262B50)
#define LJAOLEICNLE__CTOR_OFFSET UNITYSDK_OFFSET(0x18262720)

inline static constexpr unsigned int LJAOLEICNLE_TypeDefinitionIndex = 13720;

class LJAOLEICNLE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NNMGNBLGOEH; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::MEEEOBIIEEN PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 JGEHNCHOBNH; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 ELDCKJFPIJL; // 0x3C

	::System::Void _ctor(::MEEEOBIIEEN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MEEEOBIIEEN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LJAOLEICNLE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AFKGBAGONFP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAOLEICNLE_AFKGBAGONFP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAOLEICNLE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJAOLEICNLE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAOLEICNLE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 AMIAKHCMGBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAOLEICNLE_AMIAKHCMGBO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAOLEICNLE_DJOBENINBLG_OFFSET))(this);
	}
};
