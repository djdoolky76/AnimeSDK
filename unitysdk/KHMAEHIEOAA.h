#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNDJEBCBCLO.h"
#include "unitysdk/NFGKKPDJMBA.h"

class CALMDKKPOJK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KHMAEHIEOAA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16963120)
#define KHMAEHIEOAA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16963690)
#define KHMAEHIEOAA_EPJMJBHLNGE_OFFSET UNITYSDK_OFFSET(0x16963A30)
#define KHMAEHIEOAA_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16963330)
#define KHMAEHIEOAA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16963460)
#define KHMAEHIEOAA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x169635F0)
#define KHMAEHIEOAA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16963500)
#define KHMAEHIEOAA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x169630E0)
#define KHMAEHIEOAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16963640)

inline static constexpr unsigned int KHMAEHIEOAA_TypeDefinitionIndex = 13261;

class KHMAEHIEOAA
{
public:
	::Il2CppArray<::CALMDKKPOJK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KNDJEBCBCLO KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::CALMDKKPOJK*>*>* GMKNIJLHDPC; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMAEHIEOAA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMAEHIEOAA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KHMAEHIEOAA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KHMAEHIEOAA_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMAEHIEOAA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMAEHIEOAA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CALMDKKPOJK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CALMDKKPOJK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHMAEHIEOAA_HEOCKCBIPIM_OFFSET))(this);
	}

	::CALMDKKPOJK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CALMDKKPOJK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHMAEHIEOAA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::CALMDKKPOJK*>* EPJMJBHLNGE(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Collections::Generic::List_1<::CALMDKKPOJK*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHMAEHIEOAA_EPJMJBHLNGE_OFFSET))(this, CGCNECKLAHH);
	}
};
