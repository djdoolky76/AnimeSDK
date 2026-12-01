#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCHJLBAAPKE.h"

class KNGMKDBDBEB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MKEDFBDIHNA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7770C0)
#define MKEDFBDIHNA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E777350)
#define MKEDFBDIHNA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7772D0)
#define MKEDFBDIHNA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7773F0)
#define MKEDFBDIHNA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E777080)
#define MKEDFBDIHNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7773A0)

inline static constexpr unsigned int MKEDFBDIHNA_TypeDefinitionIndex = 14660;

class MKEDFBDIHNA
{
public:
	::Il2CppArray<::KNGMKDBDBEB*>* LHGKCHCNPEH; // 0x20
	::NCHJLBAAPKE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEDFBDIHNA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEDFBDIHNA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKEDFBDIHNA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEDFBDIHNA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEDFBDIHNA_HLAKNAIHFME_OFFSET))(this);
	}

	::KNGMKDBDBEB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KNGMKDBDBEB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKEDFBDIHNA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
