#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/NMOOFACAHBK.h"

class FPOMCHEGMPO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HBCDHGIOBPN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB88920)
#define HBCDHGIOBPN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB88D90)
#define HBCDHGIOBPN_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1CB88B30)
#define HBCDHGIOBPN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB88BD0)
#define HBCDHGIOBPN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB88CF0)
#define HBCDHGIOBPN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB88C70)
#define HBCDHGIOBPN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB88F50)
#define HBCDHGIOBPN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB888E0)
#define HBCDHGIOBPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB88D40)

inline static constexpr unsigned int HBCDHGIOBPN_TypeDefinitionIndex = 10682;

class HBCDHGIOBPN
{
public:
	::Il2CppArray<::FPOMCHEGMPO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::NMOOFACAHBK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCDHGIOBPN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCDHGIOBPN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HBCDHGIOBPN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + HBCDHGIOBPN_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCDHGIOBPN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCDHGIOBPN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FPOMCHEGMPO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FPOMCHEGMPO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCDHGIOBPN_HEOCKCBIPIM_OFFSET))(this);
	}

	::FPOMCHEGMPO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FPOMCHEGMPO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBCDHGIOBPN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FPOMCHEGMPO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FPOMCHEGMPO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBCDHGIOBPN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
