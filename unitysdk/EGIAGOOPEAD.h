#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJHMAIDHKOB.h"

class MBOLJAEDHGI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EGIAGOOPEAD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6C0900)
#define EGIAGOOPEAD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1A6C0EF0)
#define EGIAGOOPEAD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1A6C0E50)
#define EGIAGOOPEAD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6C0B90)
#define EGIAGOOPEAD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6C0B10)
#define EGIAGOOPEAD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1A6C0C30)
#define EGIAGOOPEAD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6C08C0)
#define EGIAGOOPEAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C0BE0)

inline static constexpr unsigned int EGIAGOOPEAD_TypeDefinitionIndex = 14122;

class EGIAGOOPEAD
{
public:
	::EJHMAIDHKOB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::MBOLJAEDHGI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIAGOOPEAD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIAGOOPEAD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EGIAGOOPEAD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIAGOOPEAD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIAGOOPEAD_HLAKNAIHFME_OFFSET))(this);
	}

	::MBOLJAEDHGI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MBOLJAEDHGI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EGIAGOOPEAD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MBOLJAEDHGI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MBOLJAEDHGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIAGOOPEAD_HEOCKCBIPIM_OFFSET))(this);
	}

	::MBOLJAEDHGI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MBOLJAEDHGI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EGIAGOOPEAD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
