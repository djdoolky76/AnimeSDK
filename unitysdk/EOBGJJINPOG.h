#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIJGGEGECPO.h"

class BPJONGHDEPH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EOBGJJINPOG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174F4EA0)
#define EOBGJJINPOG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174F5270)
#define EOBGJJINPOG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174F51D0)
#define EOBGJJINPOG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174F5130)
#define EOBGJJINPOG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174F50B0)
#define EOBGJJINPOG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174F4E60)
#define EOBGJJINPOG__CTOR_OFFSET UNITYSDK_OFFSET(0x174F5180)

inline static constexpr unsigned int EOBGJJINPOG_TypeDefinitionIndex = 13034;

class EOBGJJINPOG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::BPJONGHDEPH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::HIJGGEGECPO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBGJJINPOG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBGJJINPOG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EOBGJJINPOG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBGJJINPOG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBGJJINPOG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BPJONGHDEPH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BPJONGHDEPH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBGJJINPOG_HEOCKCBIPIM_OFFSET))(this);
	}

	::BPJONGHDEPH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BPJONGHDEPH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOBGJJINPOG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
