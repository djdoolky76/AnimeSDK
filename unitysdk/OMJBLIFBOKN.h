#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABGFOBKKIKA.h"

class PFGJJGNKDFM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OMJBLIFBOKN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB8ED50)
#define OMJBLIFBOKN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB8F120)
#define OMJBLIFBOKN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB8F080)
#define OMJBLIFBOKN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB8EFE0)
#define OMJBLIFBOKN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB8EF60)
#define OMJBLIFBOKN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB8F2E0)
#define OMJBLIFBOKN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB8ED10)
#define OMJBLIFBOKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB8F030)

inline static constexpr unsigned int OMJBLIFBOKN_TypeDefinitionIndex = 14702;

class OMJBLIFBOKN
{
public:
	::Il2CppArray<::PFGJJGNKDFM*>* LHGKCHCNPEH; // 0x20
	::ABGFOBKKIKA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJBLIFBOKN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJBLIFBOKN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OMJBLIFBOKN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJBLIFBOKN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJBLIFBOKN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PFGJJGNKDFM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PFGJJGNKDFM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJBLIFBOKN_HEOCKCBIPIM_OFFSET))(this);
	}

	::PFGJJGNKDFM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PFGJJGNKDFM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMJBLIFBOKN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PFGJJGNKDFM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PFGJJGNKDFM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMJBLIFBOKN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
