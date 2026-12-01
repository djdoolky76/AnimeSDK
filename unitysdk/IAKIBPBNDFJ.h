#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPDMKGACGDE.h"

class BGJIPBJLMFO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IAKIBPBNDFJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB922B0)
#define IAKIBPBNDFJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB92630)
#define IAKIBPBNDFJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB92590)
#define IAKIBPBNDFJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB92540)
#define IAKIBPBNDFJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB924C0)
#define IAKIBPBNDFJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB92270)
#define IAKIBPBNDFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB92220)

inline static constexpr unsigned int IAKIBPBNDFJ_TypeDefinitionIndex = 17031;

class IAKIBPBNDFJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::EPDMKGACGDE KCEHKENCMFF; // 0x30
	::Il2CppArray<::BGJIPBJLMFO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAKIBPBNDFJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAKIBPBNDFJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IAKIBPBNDFJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAKIBPBNDFJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAKIBPBNDFJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BGJIPBJLMFO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BGJIPBJLMFO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAKIBPBNDFJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::BGJIPBJLMFO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BGJIPBJLMFO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IAKIBPBNDFJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
