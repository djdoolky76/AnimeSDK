#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKMONAMPDIE.h"
#include "unitysdk/NFGKKPDJMBA.h"

class CFMAKHGDHBM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IBHLLFDMCBP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17816130)
#define IBHLLFDMCBP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x178168A0)
#define IBHLLFDMCBP_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x178163E0)
#define IBHLLFDMCBP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17816480)
#define IBHLLFDMCBP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x178165B0)
#define IBHLLFDMCBP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17816520)
#define IBHLLFDMCBP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17816650)
#define IBHLLFDMCBP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x178160F0)
#define IBHLLFDMCBP__CTOR_OFFSET UNITYSDK_OFFSET(0x17816600)

inline static constexpr unsigned int IBHLLFDMCBP_TypeDefinitionIndex = 9978;

class IBHLLFDMCBP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JKMONAMPDIE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* GKFMFHDFOGO; // 0x48
	::Il2CppArray<::CFMAKHGDHBM*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHLLFDMCBP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHLLFDMCBP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IBHLLFDMCBP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + IBHLLFDMCBP_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHLLFDMCBP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHLLFDMCBP_HLAKNAIHFME_OFFSET))(this);
	}

	::CFMAKHGDHBM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CFMAKHGDHBM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBHLLFDMCBP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CFMAKHGDHBM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CFMAKHGDHBM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBHLLFDMCBP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CFMAKHGDHBM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CFMAKHGDHBM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHLLFDMCBP_HEOCKCBIPIM_OFFSET))(this);
	}
};
