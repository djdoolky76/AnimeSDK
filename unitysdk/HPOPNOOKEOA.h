#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJPPAEIEDBE.h"
#include "unitysdk/NFGKKPDJMBA.h"

class NHCELKAEHLF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HPOPNOOKEOA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14955E20)
#define HPOPNOOKEOA_CGLPCKLDKKP_OFFSET UNITYSDK_OFFSET(0x149567B0)
#define HPOPNOOKEOA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149565F0)
#define HPOPNOOKEOA_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x14956030)
#define HPOPNOOKEOA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14956430)
#define HPOPNOOKEOA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14956550)
#define HPOPNOOKEOA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149564D0)
#define HPOPNOOKEOA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14955DE0)
#define HPOPNOOKEOA__CTOR_OFFSET UNITYSDK_OFFSET(0x149565A0)

inline static constexpr unsigned int HPOPNOOKEOA_TypeDefinitionIndex = 12822;

class HPOPNOOKEOA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NHCELKAEHLF*>* LHGKCHCNPEH; // 0x28
	::FJPPAEIEDBE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::NHCELKAEHLF*>* OJBKEBDKHHB; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOPNOOKEOA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOPNOOKEOA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HPOPNOOKEOA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + HPOPNOOKEOA_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOPNOOKEOA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOPNOOKEOA_HLAKNAIHFME_OFFSET))(this);
	}

	::NHCELKAEHLF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NHCELKAEHLF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPOPNOOKEOA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NHCELKAEHLF* CGLPCKLDKKP(::System::String* HELNPEIGCPP)
	{
		return ((::NHCELKAEHLF*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HPOPNOOKEOA_CGLPCKLDKKP_OFFSET))(this, HELNPEIGCPP);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NHCELKAEHLF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NHCELKAEHLF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOPNOOKEOA_HEOCKCBIPIM_OFFSET))(this);
	}
};
