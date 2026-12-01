#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBAFMHFBIFI.h"

class JOCMGMFOOIE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DJAFCCODJKL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174EABB0)
#define DJAFCCODJKL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174EAF30)
#define DJAFCCODJKL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174EAE90)
#define DJAFCCODJKL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174EAE40)
#define DJAFCCODJKL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174EADC0)
#define DJAFCCODJKL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174EAB70)
#define DJAFCCODJKL__CTOR_OFFSET UNITYSDK_OFFSET(0x174EAB20)

inline static constexpr unsigned int DJAFCCODJKL_TypeDefinitionIndex = 12465;

class DJAFCCODJKL
{
public:
	::Il2CppArray<::JOCMGMFOOIE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::NBAFMHFBIFI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAFCCODJKL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAFCCODJKL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DJAFCCODJKL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAFCCODJKL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAFCCODJKL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JOCMGMFOOIE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JOCMGMFOOIE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAFCCODJKL_HEOCKCBIPIM_OFFSET))(this);
	}

	::JOCMGMFOOIE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JOCMGMFOOIE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJAFCCODJKL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
