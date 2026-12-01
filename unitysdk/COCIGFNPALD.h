#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJHGAIOGDHM.h"

class GPFINBPAOPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define COCIGFNPALD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1860A8F0)
#define COCIGFNPALD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1860ACC0)
#define COCIGFNPALD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1860AC20)
#define COCIGFNPALD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1860AB80)
#define COCIGFNPALD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1860AB00)
#define COCIGFNPALD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1860A8B0)
#define COCIGFNPALD__CTOR_OFFSET UNITYSDK_OFFSET(0x1860ABD0)

inline static constexpr unsigned int COCIGFNPALD_TypeDefinitionIndex = 9508;

class COCIGFNPALD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::GPFINBPAOPC*>* LHGKCHCNPEH; // 0x30
	::KJHGAIOGDHM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCIGFNPALD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCIGFNPALD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + COCIGFNPALD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCIGFNPALD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCIGFNPALD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GPFINBPAOPC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GPFINBPAOPC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCIGFNPALD_HEOCKCBIPIM_OFFSET))(this);
	}

	::GPFINBPAOPC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GPFINBPAOPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + COCIGFNPALD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
