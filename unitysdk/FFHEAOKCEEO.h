#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIPMOMFENBE.h"

class KBJCBKPLPGI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFHEAOKCEEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x179969F0)
#define FFHEAOKCEEO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17996EF0)
#define FFHEAOKCEEO_GJMONLJAFKP_OFFSET UNITYSDK_OFFSET(0x17997150)
#define FFHEAOKCEEO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x179970B0)
#define FFHEAOKCEEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17996C80)
#define FFHEAOKCEEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17996C00)
#define FFHEAOKCEEO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17996CD0)
#define FFHEAOKCEEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x179969B0)
#define FFHEAOKCEEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17996960)

inline static constexpr unsigned int FFHEAOKCEEO_TypeDefinitionIndex = 17482;

class FFHEAOKCEEO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::LIPMOMFENBE KCEHKENCMFF; // 0x28
	::Il2CppArray<::KBJCBKPLPGI*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHEAOKCEEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHEAOKCEEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FFHEAOKCEEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHEAOKCEEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHEAOKCEEO_HLAKNAIHFME_OFFSET))(this);
	}

	::KBJCBKPLPGI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KBJCBKPLPGI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFHEAOKCEEO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::KBJCBKPLPGI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KBJCBKPLPGI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFHEAOKCEEO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KBJCBKPLPGI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KBJCBKPLPGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHEAOKCEEO_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::KBJCBKPLPGI*>* GJMONLJAFKP(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Collections::Generic::List_1<::KBJCBKPLPGI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFHEAOKCEEO_GJMONLJAFKP_OFFSET))(this, CGCNECKLAHH);
	}
};
