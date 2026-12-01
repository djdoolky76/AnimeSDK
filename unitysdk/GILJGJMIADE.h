#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJEBONIIOMB.h"

class KCFAEGFKHII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GILJGJMIADE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6D5980)
#define GILJGJMIADE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1A6D5F70)
#define GILJGJMIADE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1A6D5ED0)
#define GILJGJMIADE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6D5C10)
#define GILJGJMIADE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6D5B90)
#define GILJGJMIADE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1A6D5CB0)
#define GILJGJMIADE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6D5940)
#define GILJGJMIADE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6D5C60)

inline static constexpr unsigned int GILJGJMIADE_TypeDefinitionIndex = 9531;

class GILJGJMIADE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KCFAEGFKHII*>* LHGKCHCNPEH; // 0x28
	::IJEBONIIOMB KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILJGJMIADE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILJGJMIADE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GILJGJMIADE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILJGJMIADE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILJGJMIADE_HLAKNAIHFME_OFFSET))(this);
	}

	::KCFAEGFKHII* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KCFAEGFKHII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GILJGJMIADE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KCFAEGFKHII*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KCFAEGFKHII*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GILJGJMIADE_HEOCKCBIPIM_OFFSET))(this);
	}

	::KCFAEGFKHII* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KCFAEGFKHII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GILJGJMIADE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
