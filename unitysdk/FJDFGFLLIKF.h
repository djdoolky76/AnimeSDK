#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAHJIGJMJDG.h"

class NFBCGHKCHFJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FJDFGFLLIKF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17999720)
#define FJDFGFLLIKF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17999A50)
#define FJDFGFLLIKF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17999C10)
#define FJDFGFLLIKF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x179999B0)
#define FJDFGFLLIKF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17999930)
#define FJDFGFLLIKF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x179996E0)
#define FJDFGFLLIKF__CTOR_OFFSET UNITYSDK_OFFSET(0x17999A00)

inline static constexpr unsigned int FJDFGFLLIKF_TypeDefinitionIndex = 17147;

class FJDFGFLLIKF
{
public:
	::Il2CppArray<::NFBCGHKCHFJ*>* LHGKCHCNPEH; // 0x20
	::KAHJIGJMJDG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDFGFLLIKF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDFGFLLIKF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FJDFGFLLIKF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDFGFLLIKF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDFGFLLIKF_HLAKNAIHFME_OFFSET))(this);
	}

	::NFBCGHKCHFJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NFBCGHKCHFJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJDFGFLLIKF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NFBCGHKCHFJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NFBCGHKCHFJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDFGFLLIKF_HEOCKCBIPIM_OFFSET))(this);
	}
};
