#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKDLCOMHKIF.h"
#include "unitysdk/NFGKKPDJMBA.h"

class PIGEIHDEEFJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GKGFIMMHDGI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6D67D0)
#define GKGFIMMHDGI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1A6D7020)
#define GKGFIMMHDGI_DIJOAPNNNIC_OFFSET UNITYSDK_OFFSET(0x1A6D71E0)
#define GKGFIMMHDGI_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1A6D69E0)
#define GKGFIMMHDGI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1A6D6E50)
#define GKGFIMMHDGI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6D6F80)
#define GKGFIMMHDGI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6D6EF0)
#define GKGFIMMHDGI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6D6790)
#define GKGFIMMHDGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6D6FD0)

inline static constexpr unsigned int GKGFIMMHDGI_TypeDefinitionIndex = 11897;

class GKGFIMMHDGI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::PIGEIHDEEFJ*>* GLOPHIIHABD; // 0x20
	::HKDLCOMHKIF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::PIGEIHDEEFJ*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGFIMMHDGI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGFIMMHDGI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GKGFIMMHDGI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + GKGFIMMHDGI_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGFIMMHDGI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGFIMMHDGI_HLAKNAIHFME_OFFSET))(this);
	}

	::PIGEIHDEEFJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PIGEIHDEEFJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKGFIMMHDGI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PIGEIHDEEFJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PIGEIHDEEFJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGFIMMHDGI_HEOCKCBIPIM_OFFSET))(this);
	}

	::PIGEIHDEEFJ* DIJOAPNNNIC(::System::String* EONMIAMEJOH)
	{
		return ((::PIGEIHDEEFJ*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GKGFIMMHDGI_DIJOAPNNNIC_OFFSET))(this, EONMIAMEJOH);
	}
};
