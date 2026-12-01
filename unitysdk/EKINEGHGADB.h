#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFLFCHANAIO.h"

class HMIOILODDMO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EKINEGHGADB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168B0C80)
#define EKINEGHGADB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168B0FB0)
#define EKINEGHGADB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168B1170)
#define EKINEGHGADB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168B0F10)
#define EKINEGHGADB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168B0E90)
#define EKINEGHGADB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168B0C40)
#define EKINEGHGADB__CTOR_OFFSET UNITYSDK_OFFSET(0x168B0F60)

inline static constexpr unsigned int EKINEGHGADB_TypeDefinitionIndex = 14310;

class EKINEGHGADB
{
public:
	::AFLFCHANAIO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::HMIOILODDMO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKINEGHGADB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKINEGHGADB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EKINEGHGADB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKINEGHGADB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKINEGHGADB_HLAKNAIHFME_OFFSET))(this);
	}

	::HMIOILODDMO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HMIOILODDMO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKINEGHGADB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HMIOILODDMO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HMIOILODDMO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKINEGHGADB_HEOCKCBIPIM_OFFSET))(this);
	}
};
