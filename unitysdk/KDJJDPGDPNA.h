#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/PJCACPAJJMF.h"

class PDPKMCHDHIF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDJJDPGDPNA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18254AE0)
#define KDJJDPGDPNA_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x18254CF0)
#define KDJJDPGDPNA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18254E10)
#define KDJJDPGDPNA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18254D80)
#define KDJJDPGDPNA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18254AA0)
#define KDJJDPGDPNA__CTOR_OFFSET UNITYSDK_OFFSET(0x18254E60)

inline static constexpr unsigned int KDJJDPGDPNA_TypeDefinitionIndex = 9708;

class KDJJDPGDPNA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PDPKMCHDHIF*>*>* CHJKHNPPJPO; // 0x28
	::PJCACPAJJMF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::PDPKMCHDHIF*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJJDPGDPNA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJJDPGDPNA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KDJJDPGDPNA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KDJJDPGDPNA_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJJDPGDPNA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJJDPGDPNA_HLAKNAIHFME_OFFSET))(this);
	}
};
