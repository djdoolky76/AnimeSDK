#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COPHFKAKGMD.h"
#include "unitysdk/NFGKKPDJMBA.h"

class JFBMPLDBIOL;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODPLDADCIPK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158F6D10)
#define ODPLDADCIPK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158F7560)
#define ODPLDADCIPK_EPBIHNFKMLD_OFFSET UNITYSDK_OFFSET(0x158F7100)
#define ODPLDADCIPK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x158F6F60)
#define ODPLDADCIPK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158F7280)
#define ODPLDADCIPK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158F71C0)
#define ODPLDADCIPK_MNKNLKIECMA_OFFSET UNITYSDK_OFFSET(0x158F78A0)
#define ODPLDADCIPK_NFCFNAPBBGI_OFFSET UNITYSDK_OFFSET(0x158F7350)
#define ODPLDADCIPK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158F6CD0)
#define ODPLDADCIPK__CTOR_OFFSET UNITYSDK_OFFSET(0x158F7300)

inline static constexpr unsigned int ODPLDADCIPK_TypeDefinitionIndex = 78707;

class ODPLDADCIPK
{
public:
	::COPHFKAKGMD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>* PKCKCPLIKLO; // 0x38
	::Il2CppArray<::JFBMPLDBIOL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODPLDADCIPK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODPLDADCIPK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ODPLDADCIPK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + ODPLDADCIPK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODPLDADCIPK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODPLDADCIPK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 NFCFNAPBBGI(::System::Int32 KIEGMECPCCC, ::System::Int32 CGEELADDKEK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ODPLDADCIPK_NFCFNAPBBGI_OFFSET))(this, KIEGMECPCCC, CGEELADDKEK);
	}

	::JFBMPLDBIOL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JFBMPLDBIOL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODPLDADCIPK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::Il2CppArray<::JFBMPLDBIOL*>* EPBIHNFKMLD()
	{
		return ((::Il2CppArray<::JFBMPLDBIOL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODPLDADCIPK_EPBIHNFKMLD_OFFSET))(this);
	}

	::System::Void MNKNLKIECMA(::NFGKKPDJMBA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + ODPLDADCIPK_MNKNLKIECMA_OFFSET))(this, JHCNJMPAMGC);
	}
};
