#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBHIDOHOBLC.h"

class LJIOHIKDCNE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AOFJFAMBIBC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E8F60)
#define AOFJFAMBIBC_CBHKDGCMBAN_OFFSET UNITYSDK_OFFSET(0x185E92A0)
#define AOFJFAMBIBC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x185E96F0)
#define AOFJFAMBIBC_EIMMMAICHDP_OFFSET UNITYSDK_OFFSET(0x185E9370)
#define AOFJFAMBIBC_FLKHINKJACN_OFFSET UNITYSDK_OFFSET(0x185E96E0)
#define AOFJFAMBIBC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x185E98B0)
#define AOFJFAMBIBC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E9200)
#define AOFJFAMBIBC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E9170)
#define AOFJFAMBIBC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E8F20)
#define AOFJFAMBIBC__CTOR_OFFSET UNITYSDK_OFFSET(0x185E9250)

inline static constexpr unsigned int AOFJFAMBIBC_TypeDefinitionIndex = 14788;

class AOFJFAMBIBC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::LJIOHIKDCNE*>* HCJFCIEDKNA; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::LJIOHIKDCNE*>* LHGKCHCNPEH; // 0x30
	::PBHIDOHOBLC KCEHKENCMFF; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFJFAMBIBC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFJFAMBIBC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AOFJFAMBIBC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFJFAMBIBC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFJFAMBIBC_HLAKNAIHFME_OFFSET))(this);
	}

	::LJIOHIKDCNE* CBHKDGCMBAN(::System::Int32 JIHDGCFLHGI, ::System::Int32 OLHDGHOFCKA)
	{
		return ((::LJIOHIKDCNE*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AOFJFAMBIBC_CBHKDGCMBAN_OFFSET))(this, JIHDGCFLHGI, OLHDGHOFCKA);
	}

	::LJIOHIKDCNE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LJIOHIKDCNE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOFJFAMBIBC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LJIOHIKDCNE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LJIOHIKDCNE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFJFAMBIBC_HEOCKCBIPIM_OFFSET))(this);
	}

	static ::System::Int64 FLKHINKJACN(::System::Int32 JIHDGCFLHGI, ::System::Int32 OLHDGHOFCKA)
	{
		return ((::System::Int64(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AOFJFAMBIBC_FLKHINKJACN_OFFSET))(JIHDGCFLHGI, OLHDGHOFCKA);
	}

	::System::Void EIMMMAICHDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFJFAMBIBC_EIMMMAICHDP_OFFSET))(this);
	}
};
