#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLMOEJBNAA.h"

class IHMMJBJJIMJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CDJEAPNMDCH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149D5CF0)
#define CDJEAPNMDCH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149D60C0)
#define CDJEAPNMDCH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149D6020)
#define CDJEAPNMDCH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149D5F80)
#define CDJEAPNMDCH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149D5F00)
#define CDJEAPNMDCH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149D5CB0)
#define CDJEAPNMDCH__CTOR_OFFSET UNITYSDK_OFFSET(0x149D5FD0)

inline static constexpr unsigned int CDJEAPNMDCH_TypeDefinitionIndex = 16752;

class CDJEAPNMDCH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::IHMMJBJJIMJ*>* LHGKCHCNPEH; // 0x28
	::PMLMOEJBNAA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJEAPNMDCH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJEAPNMDCH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDJEAPNMDCH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJEAPNMDCH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJEAPNMDCH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IHMMJBJJIMJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IHMMJBJJIMJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJEAPNMDCH_HEOCKCBIPIM_OFFSET))(this);
	}

	::IHMMJBJJIMJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IHMMJBJJIMJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDJEAPNMDCH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
