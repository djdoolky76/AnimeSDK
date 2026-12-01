#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOGJCILCCDI.h"

class DGJMJNPNOIP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GMDIBKDPDNF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158A1AD0)
#define GMDIBKDPDNF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158A1E00)
#define GMDIBKDPDNF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158A1FC0)
#define GMDIBKDPDNF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158A1D60)
#define GMDIBKDPDNF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158A1CE0)
#define GMDIBKDPDNF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158A1A90)
#define GMDIBKDPDNF__CTOR_OFFSET UNITYSDK_OFFSET(0x158A1DB0)

inline static constexpr unsigned int GMDIBKDPDNF_TypeDefinitionIndex = 13069;

class GMDIBKDPDNF
{
public:
	::Il2CppArray<::DGJMJNPNOIP*>* LHGKCHCNPEH; // 0x20
	::GOGJCILCCDI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDIBKDPDNF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDIBKDPDNF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GMDIBKDPDNF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDIBKDPDNF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDIBKDPDNF_HLAKNAIHFME_OFFSET))(this);
	}

	::DGJMJNPNOIP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DGJMJNPNOIP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMDIBKDPDNF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DGJMJNPNOIP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DGJMJNPNOIP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDIBKDPDNF_HEOCKCBIPIM_OFFSET))(this);
	}
};
