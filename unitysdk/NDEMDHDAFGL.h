#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAPLLMCOFFP.h"
#include "unitysdk/NFGKKPDJMBA.h"

class KMPFKFOJFCP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NDEMDHDAFGL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18087050)
#define NDEMDHDAFGL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18087340)
#define NDEMDHDAFGL_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x18087260)
#define NDEMDHDAFGL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18087500)
#define NDEMDHDAFGL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x180872F0)
#define NDEMDHDAFGL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18087270)
#define NDEMDHDAFGL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18087010)
#define NDEMDHDAFGL__CTOR_OFFSET UNITYSDK_OFFSET(0x18086FC0)

inline static constexpr unsigned int NDEMDHDAFGL_TypeDefinitionIndex = 13796;

class NDEMDHDAFGL
{
public:
	::Il2CppArray<::KMPFKFOJFCP*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::IAPLLMCOFFP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::UInt64>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEMDHDAFGL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEMDHDAFGL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NDEMDHDAFGL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NDEMDHDAFGL_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEMDHDAFGL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEMDHDAFGL_HLAKNAIHFME_OFFSET))(this);
	}

	::KMPFKFOJFCP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KMPFKFOJFCP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NDEMDHDAFGL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KMPFKFOJFCP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KMPFKFOJFCP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEMDHDAFGL_HEOCKCBIPIM_OFFSET))(this);
	}
};
