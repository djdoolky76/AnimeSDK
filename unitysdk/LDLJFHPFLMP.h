#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAGFKDOAJEP.h"

class GDGDPCBBIAG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LDLJFHPFLMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C34CD0)
#define LDLJFHPFLMP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C350A0)
#define LDLJFHPFLMP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C35000)
#define LDLJFHPFLMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C34F60)
#define LDLJFHPFLMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C34EE0)
#define LDLJFHPFLMP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C35260)
#define LDLJFHPFLMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C34C90)
#define LDLJFHPFLMP__CTOR_OFFSET UNITYSDK_OFFSET(0x18C34FB0)

inline static constexpr unsigned int LDLJFHPFLMP_TypeDefinitionIndex = 14387;

class LDLJFHPFLMP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::MAGFKDOAJEP KCEHKENCMFF; // 0x28
	::Il2CppArray<::GDGDPCBBIAG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLJFHPFLMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLJFHPFLMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LDLJFHPFLMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLJFHPFLMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLJFHPFLMP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GDGDPCBBIAG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GDGDPCBBIAG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLJFHPFLMP_HEOCKCBIPIM_OFFSET))(this);
	}

	::GDGDPCBBIAG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GDGDPCBBIAG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LDLJFHPFLMP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GDGDPCBBIAG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GDGDPCBBIAG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LDLJFHPFLMP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
