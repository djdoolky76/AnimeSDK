#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICNPDOBPBDD.h"

class EIDPEKGGOLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KOOOLBKHIAF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17453950)
#define KOOOLBKHIAF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17453D30)
#define KOOOLBKHIAF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17453C90)
#define KOOOLBKHIAF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17453BF0)
#define KOOOLBKHIAF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17453B60)
#define KOOOLBKHIAF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17453EF0)
#define KOOOLBKHIAF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17453910)
#define KOOOLBKHIAF_OIMDGEICHCM_OFFSET UNITYSDK_OFFSET(0x17454110)
#define KOOOLBKHIAF_PHDOHDENFFF_OFFSET UNITYSDK_OFFSET(0x174546A0)
#define KOOOLBKHIAF__CTOR_OFFSET UNITYSDK_OFFSET(0x17453C40)

inline static constexpr unsigned int KOOOLBKHIAF_TypeDefinitionIndex = 10382;

class KOOOLBKHIAF
{
public:
	::ICNPDOBPBDD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::EIDPEKGGOLI*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* JGFOKMGOKON; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOOLBKHIAF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOOLBKHIAF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KOOOLBKHIAF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOOLBKHIAF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOOLBKHIAF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EIDPEKGGOLI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EIDPEKGGOLI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOOLBKHIAF_HEOCKCBIPIM_OFFSET))(this);
	}

	::EIDPEKGGOLI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EIDPEKGGOLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOOOLBKHIAF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void OIMDGEICHCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOOLBKHIAF_OIMDGEICHCM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PHDOHDENFFF(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOOOLBKHIAF_PHDOHDENFFF_OFFSET))(this, CGCNECKLAHH);
	}

	::EIDPEKGGOLI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EIDPEKGGOLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOOOLBKHIAF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
