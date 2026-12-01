#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GICEFCDKDKF.h"

class NHJGHLGIGDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HEMOIMCGFCB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16364310)
#define HEMOIMCGFCB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x163645A0)
#define HEMOIMCGFCB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16364520)
#define HEMOIMCGFCB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x163645F0)
#define HEMOIMCGFCB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x163642D0)
#define HEMOIMCGFCB__CTOR_OFFSET UNITYSDK_OFFSET(0x16364280)

inline static constexpr unsigned int HEMOIMCGFCB_TypeDefinitionIndex = 12778;

class HEMOIMCGFCB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::GICEFCDKDKF KCEHKENCMFF; // 0x28
	::Il2CppArray<::NHJGHLGIGDJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMOIMCGFCB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMOIMCGFCB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HEMOIMCGFCB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMOIMCGFCB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMOIMCGFCB_HLAKNAIHFME_OFFSET))(this);
	}

	::NHJGHLGIGDJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NHJGHLGIGDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEMOIMCGFCB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
