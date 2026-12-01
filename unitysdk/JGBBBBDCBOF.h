#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLNKDDLDHIA.h"

class BGAFHFPKCJB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JGBBBBDCBOF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CBA3220)
#define JGBBBBDCBOF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CBA34B0)
#define JGBBBBDCBOF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CBA3430)
#define JGBBBBDCBOF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CBA3550)
#define JGBBBBDCBOF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CBA31E0)
#define JGBBBBDCBOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBA3500)

inline static constexpr unsigned int JGBBBBDCBOF_TypeDefinitionIndex = 14498;

class JGBBBBDCBOF
{
public:
	::KLNKDDLDHIA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::BGAFHFPKCJB*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBBBBDCBOF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBBBBDCBOF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JGBBBBDCBOF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBBBBDCBOF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBBBBDCBOF_HLAKNAIHFME_OFFSET))(this);
	}

	::BGAFHFPKCJB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BGAFHFPKCJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGBBBBDCBOF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
