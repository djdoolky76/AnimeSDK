#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDBKBKFOHPF.h"

class MOKGDMNEHLG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AGBPBGADGNI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17952560)
#define AGBPBGADGNI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17952890)
#define AGBPBGADGNI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17952A50)
#define AGBPBGADGNI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x179527F0)
#define AGBPBGADGNI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17952770)
#define AGBPBGADGNI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17952520)
#define AGBPBGADGNI__CTOR_OFFSET UNITYSDK_OFFSET(0x17952840)

inline static constexpr unsigned int AGBPBGADGNI_TypeDefinitionIndex = 16074;

class AGBPBGADGNI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GDBKBKFOHPF KCEHKENCMFF; // 0x28
	::Il2CppArray<::MOKGDMNEHLG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBPBGADGNI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBPBGADGNI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGBPBGADGNI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBPBGADGNI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBPBGADGNI_HLAKNAIHFME_OFFSET))(this);
	}

	::MOKGDMNEHLG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MOKGDMNEHLG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGBPBGADGNI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MOKGDMNEHLG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MOKGDMNEHLG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBPBGADGNI_HEOCKCBIPIM_OFFSET))(this);
	}
};
