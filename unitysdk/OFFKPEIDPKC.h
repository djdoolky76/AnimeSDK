#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEOOGMPKOJK.h"

class FBGKEKHEBGG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OFFKPEIDPKC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B8900)
#define OFFKPEIDPKC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B8B90)
#define OFFKPEIDPKC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B8B10)
#define OFFKPEIDPKC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7B8C30)
#define OFFKPEIDPKC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B88C0)
#define OFFKPEIDPKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B8BE0)

inline static constexpr unsigned int OFFKPEIDPKC_TypeDefinitionIndex = 17278;

class OFFKPEIDPKC
{
public:
	::OEOOGMPKOJK KCEHKENCMFF; // 0x20
	::Il2CppArray<::FBGKEKHEBGG*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFKPEIDPKC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFKPEIDPKC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OFFKPEIDPKC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFKPEIDPKC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFKPEIDPKC_HLAKNAIHFME_OFFSET))(this);
	}

	::FBGKEKHEBGG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FBGKEKHEBGG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OFFKPEIDPKC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
