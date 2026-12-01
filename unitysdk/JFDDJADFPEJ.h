#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFNKJEIKGJD.h"

class EOOIBCLOBHJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JFDDJADFPEJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E16E40)
#define JFDDJADFPEJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E170D0)
#define JFDDJADFPEJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E17050)
#define JFDDJADFPEJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16E17170)
#define JFDDJADFPEJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E16E00)
#define JFDDJADFPEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16E17120)

inline static constexpr unsigned int JFDDJADFPEJ_TypeDefinitionIndex = 11409;

class JFDDJADFPEJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::NFNKJEIKGJD KCEHKENCMFF; // 0x28
	::Il2CppArray<::EOOIBCLOBHJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFDDJADFPEJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFDDJADFPEJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JFDDJADFPEJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFDDJADFPEJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFDDJADFPEJ_HLAKNAIHFME_OFFSET))(this);
	}

	::EOOIBCLOBHJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EOOIBCLOBHJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JFDDJADFPEJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
