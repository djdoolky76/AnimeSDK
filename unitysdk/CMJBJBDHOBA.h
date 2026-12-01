#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLPCEHCOIFE.h"

class ILAJCFFEEAL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CMJBJBDHOBA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B259D0)
#define CMJBJBDHOBA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B25C60)
#define CMJBJBDHOBA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B25BE0)
#define CMJBJBDHOBA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B25D00)
#define CMJBJBDHOBA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B25990)
#define CMJBJBDHOBA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B25CB0)

inline static constexpr unsigned int CMJBJBDHOBA_TypeDefinitionIndex = 11464;

class CMJBJBDHOBA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::HLPCEHCOIFE KCEHKENCMFF; // 0x30
	::Il2CppArray<::ILAJCFFEEAL*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJBJBDHOBA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJBJBDHOBA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CMJBJBDHOBA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJBJBDHOBA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJBJBDHOBA_HLAKNAIHFME_OFFSET))(this);
	}

	::ILAJCFFEEAL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ILAJCFFEEAL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMJBJBDHOBA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
