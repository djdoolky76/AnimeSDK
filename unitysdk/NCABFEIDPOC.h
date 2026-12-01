#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJAOKDLHADP.h"

class JKEBGOJBPEK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NCABFEIDPOC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7AEC60)
#define NCABFEIDPOC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7AEF40)
#define NCABFEIDPOC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7AF100)
#define NCABFEIDPOC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7AEEF0)
#define NCABFEIDPOC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7AEE70)
#define NCABFEIDPOC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7AEC20)
#define NCABFEIDPOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AEBD0)

inline static constexpr unsigned int NCABFEIDPOC_TypeDefinitionIndex = 13473;

class NCABFEIDPOC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::JKEBGOJBPEK*>* LHGKCHCNPEH; // 0x30
	::CJAOKDLHADP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCABFEIDPOC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCABFEIDPOC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NCABFEIDPOC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCABFEIDPOC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCABFEIDPOC_HLAKNAIHFME_OFFSET))(this);
	}

	::JKEBGOJBPEK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JKEBGOJBPEK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCABFEIDPOC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JKEBGOJBPEK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JKEBGOJBPEK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCABFEIDPOC_HEOCKCBIPIM_OFFSET))(this);
	}
};
