#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/ODAGMIGABFJ.h"

class DAJPBMIMNDJ;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HKJMCCMMPBD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1C70F540)
#define HKJMCCMMPBD_AIOCCJECGGA_OFFSET UNITYSDK_OFFSET(0x1C70FB80)
#define HKJMCCMMPBD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1C70FD80)
#define HKJMCCMMPBD_EPBIHNFKMLD_OFFSET UNITYSDK_OFFSET(0x1C70F930)
#define HKJMCCMMPBD_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1C70F790)
#define HKJMCCMMPBD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1C70FAB0)
#define HKJMCCMMPBD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1C70F9F0)
#define HKJMCCMMPBD_MNKNLKIECMA_OFFSET UNITYSDK_OFFSET(0x1C7100C0)
#define HKJMCCMMPBD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1C70F500)
#define HKJMCCMMPBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C70FB30)

inline static constexpr unsigned int HKJMCCMMPBD_TypeDefinitionIndex = 90013;

class HKJMCCMMPBD
{
public:
	::Il2CppArray<::DAJPBMIMNDJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>* HMMIAAOPFCC; // 0x28
	::ODAGMIGABFJ KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJMCCMMPBD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJMCCMMPBD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HKJMCCMMPBD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + HKJMCCMMPBD_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJMCCMMPBD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJMCCMMPBD_HLAKNAIHFME_OFFSET))(this);
	}

	::DAJPBMIMNDJ* AIOCCJECGGA(::System::Int32 NLKLMGCIKFF, ::System::Int32 JBBBJHEDGJC)
	{
		return ((::DAJPBMIMNDJ*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HKJMCCMMPBD_AIOCCJECGGA_OFFSET))(this, NLKLMGCIKFF, JBBBJHEDGJC);
	}

	::Il2CppArray<::DAJPBMIMNDJ*>* EPBIHNFKMLD()
	{
		return ((::Il2CppArray<::DAJPBMIMNDJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJMCCMMPBD_EPBIHNFKMLD_OFFSET))(this);
	}

	::System::Void MNKNLKIECMA(::NFGKKPDJMBA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + HKJMCCMMPBD_MNKNLKIECMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::DAJPBMIMNDJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DAJPBMIMNDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HKJMCCMMPBD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
