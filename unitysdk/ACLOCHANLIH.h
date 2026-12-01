#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIIHKKGDMAK.h"

class GPFAOKEDFDM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ACLOCHANLIH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x164F3690)
#define ACLOCHANLIH_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x164F3A10)
#define ACLOCHANLIH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x164F3A80)
#define ACLOCHANLIH_GJDFAKFNKOI_OFFSET UNITYSDK_OFFSET(0x164F3F20)
#define ACLOCHANLIH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x164F3990)
#define ACLOCHANLIH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x164F38E0)
#define ACLOCHANLIH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x164F3CC0)
#define ACLOCHANLIH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x164F3650)
#define ACLOCHANLIH__CTOR_OFFSET UNITYSDK_OFFSET(0x164F3600)

inline static constexpr unsigned int ACLOCHANLIH_TypeDefinitionIndex = 48697;

class ACLOCHANLIH
{
public:
	::Il2CppArray<::GPFAOKEDFDM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::AIIHKKGDMAK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLOCHANLIH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLOCHANLIH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ACLOCHANLIH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLOCHANLIH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLOCHANLIH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLOCHANLIH_DCPBKDONDPA_OFFSET))(this);
	}

	::GPFAOKEDFDM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GPFAOKEDFDM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACLOCHANLIH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GPFAOKEDFDM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GPFAOKEDFDM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACLOCHANLIH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 GJDFAKFNKOI(::System::Int32 JOMFADIEDAC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACLOCHANLIH_GJDFAKFNKOI_OFFSET))(this, JOMFADIEDAC);
	}
};
