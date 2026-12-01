#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDNHMCEJKOJ.h"

class HJIKLOKLEFD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JGNKIKMBKKK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1890BB00)
#define JGNKIKMBKKK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1890BD90)
#define JGNKIKMBKKK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1890BD10)
#define JGNKIKMBKKK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1890BE30)
#define JGNKIKMBKKK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1890BAC0)
#define JGNKIKMBKKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1890BDE0)

inline static constexpr unsigned int JGNKIKMBKKK_TypeDefinitionIndex = 11368;

class JGNKIKMBKKK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::EDNHMCEJKOJ KCEHKENCMFF; // 0x30
	::Il2CppArray<::HJIKLOKLEFD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNKIKMBKKK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNKIKMBKKK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JGNKIKMBKKK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNKIKMBKKK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNKIKMBKKK_HLAKNAIHFME_OFFSET))(this);
	}

	::HJIKLOKLEFD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HJIKLOKLEFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGNKIKMBKKK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
