#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOJMELPLGII.h"
#include "unitysdk/System/ValueTuple_2.h"

class OIGJLKCMBNC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HEGCHFLBGND_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1693F170)
#define HEGCHFLBGND_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1693F470)
#define HEGCHFLBGND_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1693F780)
#define HEGCHFLBGND_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1693F3D0)
#define HEGCHFLBGND_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1693F350)
#define HEGCHFLBGND_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1693F130)
#define HEGCHFLBGND__CTOR_OFFSET UNITYSDK_OFFSET(0x1693F420)

inline static constexpr unsigned int HEGCHFLBGND_TypeDefinitionIndex = 10670;

class HEGCHFLBGND
{
public:
	::Il2CppArray<::OIGJLKCMBNC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x30
	::MOJMELPLGII KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCHFLBGND__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCHFLBGND_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HEGCHFLBGND_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCHFLBGND_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCHFLBGND_HLAKNAIHFME_OFFSET))(this);
	}

	::OIGJLKCMBNC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OIGJLKCMBNC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEGCHFLBGND_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OIGJLKCMBNC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OIGJLKCMBNC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGCHFLBGND_HEOCKCBIPIM_OFFSET))(this);
	}
};
