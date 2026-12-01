#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/OJMAEHLKOKK.h"

class ECJAIGNDCOP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JKAKEJCIAAJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16958300)
#define JKAKEJCIAAJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16958A60)
#define JKAKEJCIAAJ_GDFDIIGNMHF_OFFSET UNITYSDK_OFFSET(0x16958C20)
#define JKAKEJCIAAJ_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16958510)
#define JKAKEJCIAAJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x169588A0)
#define JKAKEJCIAAJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x169589C0)
#define JKAKEJCIAAJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16958940)
#define JKAKEJCIAAJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16958C40)
#define JKAKEJCIAAJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x169582C0)
#define JKAKEJCIAAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16958A10)

inline static constexpr unsigned int JKAKEJCIAAJ_TypeDefinitionIndex = 9745;

class JKAKEJCIAAJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::OJMAEHLKOKK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::ECJAIGNDCOP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 HNFJPGLBJHF; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKEJCIAAJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKEJCIAAJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JKAKEJCIAAJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + JKAKEJCIAAJ_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKEJCIAAJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKEJCIAAJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ECJAIGNDCOP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ECJAIGNDCOP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKEJCIAAJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Int32 GDFDIIGNMHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAKEJCIAAJ_GDFDIIGNMHF_OFFSET))(this);
	}

	::ECJAIGNDCOP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ECJAIGNDCOP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKAKEJCIAAJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::ECJAIGNDCOP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ECJAIGNDCOP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKAKEJCIAAJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
