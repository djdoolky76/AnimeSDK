#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FACPDPOKOEG.h"

class KMDEFDGFAPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BLDPCLGIGEL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F7C5F0)
#define BLDPCLGIGEL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F7C9C0)
#define BLDPCLGIGEL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F7C920)
#define BLDPCLGIGEL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F7C880)
#define BLDPCLGIGEL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F7C800)
#define BLDPCLGIGEL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F7CB80)
#define BLDPCLGIGEL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F7C5B0)
#define BLDPCLGIGEL__CTOR_OFFSET UNITYSDK_OFFSET(0x17F7C8D0)

inline static constexpr unsigned int BLDPCLGIGEL_TypeDefinitionIndex = 16444;

class BLDPCLGIGEL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KMDEFDGFAPC*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::FACPDPOKOEG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLDPCLGIGEL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLDPCLGIGEL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BLDPCLGIGEL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLDPCLGIGEL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLDPCLGIGEL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KMDEFDGFAPC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KMDEFDGFAPC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLDPCLGIGEL_HEOCKCBIPIM_OFFSET))(this);
	}

	::KMDEFDGFAPC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KMDEFDGFAPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BLDPCLGIGEL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::KMDEFDGFAPC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KMDEFDGFAPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BLDPCLGIGEL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
