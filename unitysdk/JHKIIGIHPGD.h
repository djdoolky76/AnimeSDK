#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOEKHDNAIEH.h"

class ANJMADEGOLM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JHKIIGIHPGD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1770DAD0)
#define JHKIIGIHPGD_BHMFOPFPPBP_OFFSET UNITYSDK_OFFSET(0x1770E2F0)
#define JHKIIGIHPGD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1770E6B0)
#define JHKIIGIHPGD_FICHGCEEOGI_OFFSET UNITYSDK_OFFSET(0x1770DE00)
#define JHKIIGIHPGD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1770E250)
#define JHKIIGIHPGD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1770DD60)
#define JHKIIGIHPGD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1770DCE0)
#define JHKIIGIHPGD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1770DA90)
#define JHKIIGIHPGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1770DDB0)

inline static constexpr unsigned int JHKIIGIHPGD_TypeDefinitionIndex = 13175;

class JHKIIGIHPGD
{
public:
	::Il2CppArray<::ANJMADEGOLM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::NOEKHDNAIEH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKIIGIHPGD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKIIGIHPGD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JHKIIGIHPGD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKIIGIHPGD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKIIGIHPGD_HLAKNAIHFME_OFFSET))(this);
	}

	::ANJMADEGOLM* FICHGCEEOGI(::System::Int32 HPHOEDNONKL, ::System::Int32 JIBAKJFFJAE)
	{
		return ((::ANJMADEGOLM*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JHKIIGIHPGD_FICHGCEEOGI_OFFSET))(this, HPHOEDNONKL, JIBAKJFFJAE);
	}

	::System::Int32 BHMFOPFPPBP(::System::Int32 JIBAKJFFJAE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHKIIGIHPGD_BHMFOPFPPBP_OFFSET))(this, JIBAKJFFJAE);
	}

	::ANJMADEGOLM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ANJMADEGOLM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHKIIGIHPGD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ANJMADEGOLM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ANJMADEGOLM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKIIGIHPGD_HEOCKCBIPIM_OFFSET))(this);
	}
};
