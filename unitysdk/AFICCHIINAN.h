#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHHICKOOKOL.h"
#include "unitysdk/NFGKKPDJMBA.h"

class OMIPFLLHHCO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AFICCHIINAN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1499A2B0)
#define AFICCHIINAN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1499A7C0)
#define AFICCHIINAN_DOHJJFANGPB_OFFSET UNITYSDK_OFFSET(0x1499A9B0)
#define AFICCHIINAN_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1499A4C0)
#define AFICCHIINAN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1499A5F0)
#define AFICCHIINAN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1499A720)
#define AFICCHIINAN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1499A690)
#define AFICCHIINAN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1499A270)
#define AFICCHIINAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1499A770)

inline static constexpr unsigned int AFICCHIINAN_TypeDefinitionIndex = 17886;

class AFICCHIINAN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* ACEAMNFPDIN; // 0x28
	::MHHICKOOKOL KCEHKENCMFF; // 0x30
	::Il2CppArray<::OMIPFLLHHCO*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFICCHIINAN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFICCHIINAN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AFICCHIINAN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + AFICCHIINAN_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFICCHIINAN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFICCHIINAN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OMIPFLLHHCO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OMIPFLLHHCO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFICCHIINAN_HEOCKCBIPIM_OFFSET))(this);
	}

	::OMIPFLLHHCO* DOHJJFANGPB(::System::String* NEMKIJAJPDC)
	{
		return ((::OMIPFLLHHCO*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AFICCHIINAN_DOHJJFANGPB_OFFSET))(this, NEMKIJAJPDC);
	}

	::OMIPFLLHHCO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OMIPFLLHHCO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFICCHIINAN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
