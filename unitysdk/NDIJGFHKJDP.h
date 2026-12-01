#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPLKANLKGNA.h"

class NCKIBCAJKEK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NDIJGFHKJDP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA0C470)
#define NDIJGFHKJDP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA0C840)
#define NDIJGFHKJDP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA0C7A0)
#define NDIJGFHKJDP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA0C700)
#define NDIJGFHKJDP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA0C680)
#define NDIJGFHKJDP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA0C430)
#define NDIJGFHKJDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA0C750)

inline static constexpr unsigned int NDIJGFHKJDP_TypeDefinitionIndex = 15512;

class NDIJGFHKJDP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::EPLKANLKGNA KCEHKENCMFF; // 0x28
	::Il2CppArray<::NCKIBCAJKEK*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIJGFHKJDP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIJGFHKJDP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NDIJGFHKJDP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIJGFHKJDP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIJGFHKJDP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NCKIBCAJKEK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NCKIBCAJKEK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIJGFHKJDP_HEOCKCBIPIM_OFFSET))(this);
	}

	::NCKIBCAJKEK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NCKIBCAJKEK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NDIJGFHKJDP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
