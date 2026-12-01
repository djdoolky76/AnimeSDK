#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/OPGADJOIFOL.h"

class CFPHGENOBOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NFPPDALLKDN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B1220)
#define NFPPDALLKDN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7B1B10)
#define NFPPDALLKDN_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1E7B1430)
#define NFPPDALLKDN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7B1940)
#define NFPPDALLKDN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B1A70)
#define NFPPDALLKDN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B19E0)
#define NFPPDALLKDN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7B1CD0)
#define NFPPDALLKDN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B11E0)
#define NFPPDALLKDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B1AC0)

inline static constexpr unsigned int NFPPDALLKDN_TypeDefinitionIndex = 14454;

class NFPPDALLKDN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::OPGADJOIFOL KCEHKENCMFF; // 0x30
	::Il2CppArray<::CFPHGENOBOC*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::CFPHGENOBOC*>*>* KOCFPHEGKFF; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPPDALLKDN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPPDALLKDN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NFPPDALLKDN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NFPPDALLKDN_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPPDALLKDN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPPDALLKDN_HLAKNAIHFME_OFFSET))(this);
	}

	::CFPHGENOBOC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CFPHGENOBOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NFPPDALLKDN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CFPHGENOBOC* KEPAGLBPLBM(::System::Int32 MNJNMJBEPGM, ::System::Int32 GIBCEJBEIIO)
	{
		return ((::CFPHGENOBOC*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NFPPDALLKDN_KEPAGLBPLBM_OFFSET))(this, MNJNMJBEPGM, GIBCEJBEIIO);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CFPHGENOBOC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CFPHGENOBOC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPPDALLKDN_HEOCKCBIPIM_OFFSET))(this);
	}
};
