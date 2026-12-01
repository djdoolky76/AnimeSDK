#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GONIMPHIJJJ.h"

class MMBCFDIKFAC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BPJNEFFIDGN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF830E0)
#define BPJNEFFIDGN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CF834B0)
#define BPJNEFFIDGN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CF83410)
#define BPJNEFFIDGN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF83370)
#define BPJNEFFIDGN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF832F0)
#define BPJNEFFIDGN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF830A0)
#define BPJNEFFIDGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF833C0)

inline static constexpr unsigned int BPJNEFFIDGN_TypeDefinitionIndex = 15972;

class BPJNEFFIDGN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::GONIMPHIJJJ KCEHKENCMFF; // 0x30
	::Il2CppArray<::MMBCFDIKFAC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJNEFFIDGN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJNEFFIDGN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BPJNEFFIDGN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJNEFFIDGN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJNEFFIDGN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MMBCFDIKFAC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MMBCFDIKFAC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJNEFFIDGN_HEOCKCBIPIM_OFFSET))(this);
	}

	::MMBCFDIKFAC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MMBCFDIKFAC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPJNEFFIDGN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
