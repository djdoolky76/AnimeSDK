#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHFLJKOEDAP.h"
#include "unitysdk/NFGKKPDJMBA.h"

class LGHFAFOCKGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LGCONGNLKMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x180713C0)
#define LGCONGNLKMI_CGAHMBDAKGJ_OFFSET UNITYSDK_OFFSET(0x180715E0)
#define LGCONGNLKMI_DBEOKMABFLA_OFFSET UNITYSDK_OFFSET(0x180720A0)
#define LGCONGNLKMI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18071DF0)
#define LGCONGNLKMI_ELNLKBJOEKE_OFFSET UNITYSDK_OFFSET(0x18071FE0)
#define LGCONGNLKMI_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x180715D0)
#define LGCONGNLKMI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18071D50)
#define LGCONGNLKMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18071CB0)
#define LGCONGNLKMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18071C20)
#define LGCONGNLKMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18071380)
#define LGCONGNLKMI__CTOR_OFFSET UNITYSDK_OFFSET(0x18071D00)

inline static constexpr unsigned int LGCONGNLKMI_TypeDefinitionIndex = 13578;

class LGCONGNLKMI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::IHFLJKOEDAP KCEHKENCMFF; // 0x28
	::Il2CppArray<::LGHFAFOCKGA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::LGHFAFOCKGA*>*>* AICFAAFEECN; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCONGNLKMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCONGNLKMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LGCONGNLKMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + LGCONGNLKMI_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCONGNLKMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCONGNLKMI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void CGAHMBDAKGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCONGNLKMI_CGAHMBDAKGJ_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LGHFAFOCKGA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LGHFAFOCKGA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCONGNLKMI_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::LGHFAFOCKGA*>* ELNLKBJOEKE(::System::String* BLOCMAPODKD)
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::LGHFAFOCKGA*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LGCONGNLKMI_ELNLKBJOEKE_OFFSET))(this, BLOCMAPODKD);
	}

	::LGHFAFOCKGA* DBEOKMABFLA(::System::String* BLOCMAPODKD, ::System::String* INDJEKPHHDO)
	{
		return ((::LGHFAFOCKGA*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + LGCONGNLKMI_DBEOKMABFLA_OFFSET))(this, BLOCMAPODKD, INDJEKPHHDO);
	}

	::LGHFAFOCKGA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LGHFAFOCKGA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LGCONGNLKMI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
