#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLPHBIBDAKP.h"

class EIEPEKJMELH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KHKJHPCDDGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D5E9A0)
#define KHKJHPCDDGH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D5EEA0)
#define KHKJHPCDDGH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D5F060)
#define KHKJHPCDDGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D5EC30)
#define KHKJHPCDDGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D5EBB0)
#define KHKJHPCDDGH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D5EC80)
#define KHKJHPCDDGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D5E960)
#define KHKJHPCDDGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5E910)

inline static constexpr unsigned int KHKJHPCDDGH_TypeDefinitionIndex = 14296;

class KHKJHPCDDGH
{
public:
	::Il2CppArray<::EIEPEKJMELH*>* LHGKCHCNPEH; // 0x20
	::KLPHBIBDAKP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKJHPCDDGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKJHPCDDGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KHKJHPCDDGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKJHPCDDGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKJHPCDDGH_HLAKNAIHFME_OFFSET))(this);
	}

	::EIEPEKJMELH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EIEPEKJMELH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHKJHPCDDGH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EIEPEKJMELH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EIEPEKJMELH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHKJHPCDDGH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EIEPEKJMELH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EIEPEKJMELH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKJHPCDDGH_HEOCKCBIPIM_OFFSET))(this);
	}
};
