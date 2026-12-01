#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIBCMIMBKKF.h"

class MPKJEKKDLLK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KLFBLJEEBKP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17452860)
#define KLFBLJEEBKP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17452B90)
#define KLFBLJEEBKP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17452D50)
#define KLFBLJEEBKP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17452AF0)
#define KLFBLJEEBKP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17452A70)
#define KLFBLJEEBKP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17452820)
#define KLFBLJEEBKP__CTOR_OFFSET UNITYSDK_OFFSET(0x17452B40)

inline static constexpr unsigned int KLFBLJEEBKP_TypeDefinitionIndex = 9372;

class KLFBLJEEBKP
{
public:
	::MIBCMIMBKKF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::MPKJEKKDLLK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFBLJEEBKP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFBLJEEBKP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KLFBLJEEBKP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFBLJEEBKP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFBLJEEBKP_HLAKNAIHFME_OFFSET))(this);
	}

	::MPKJEKKDLLK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MPKJEKKDLLK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLFBLJEEBKP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MPKJEKKDLLK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MPKJEKKDLLK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFBLJEEBKP_HEOCKCBIPIM_OFFSET))(this);
	}
};
