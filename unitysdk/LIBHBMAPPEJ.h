#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNNDGKHKEMO.h"

class EOHCFJGKHMH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LIBHBMAPPEJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1638F500)
#define LIBHBMAPPEJ_CFDJHAIKKCF_OFFSET UNITYSDK_OFFSET(0x1638FA90)
#define LIBHBMAPPEJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1638F8D0)
#define LIBHBMAPPEJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1638F830)
#define LIBHBMAPPEJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1638F790)
#define LIBHBMAPPEJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1638F710)
#define LIBHBMAPPEJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1638F4C0)
#define LIBHBMAPPEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1638F7E0)

inline static constexpr unsigned int LIBHBMAPPEJ_TypeDefinitionIndex = 17208;

class LIBHBMAPPEJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::EOHCFJGKHMH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::KNNDGKHKEMO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBHBMAPPEJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBHBMAPPEJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LIBHBMAPPEJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBHBMAPPEJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBHBMAPPEJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EOHCFJGKHMH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EOHCFJGKHMH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBHBMAPPEJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::EOHCFJGKHMH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EOHCFJGKHMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIBHBMAPPEJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::EOHCFJGKHMH*>* CFDJHAIKKCF(::System::Int32 FAMHCMKDHNF, ::System::Collections::Generic::List_1<::EOHCFJGKHMH*>* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::List_1<::EOHCFJGKHMH*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::EOHCFJGKHMH*>*))((::PBYTE)hIl2Cpp + LIBHBMAPPEJ_CFDJHAIKKCF_OFFSET))(this, FAMHCMKDHNF, FEJGHKDKIIL);
	}
};
