#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELJLAJDKFON.h"

class ELFKGLIDPKA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KLKFJHBAMLJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D61610)
#define KLKFJHBAMLJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D618A0)
#define KLKFJHBAMLJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D61820)
#define KLKFJHBAMLJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D61940)
#define KLKFJHBAMLJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D615D0)
#define KLKFJHBAMLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18D618F0)

inline static constexpr unsigned int KLKFJHBAMLJ_TypeDefinitionIndex = 15444;

class KLKFJHBAMLJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::ELJLAJDKFON KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::ELFKGLIDPKA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKFJHBAMLJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKFJHBAMLJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KLKFJHBAMLJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKFJHBAMLJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLKFJHBAMLJ_HLAKNAIHFME_OFFSET))(this);
	}

	::ELFKGLIDPKA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ELFKGLIDPKA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLKFJHBAMLJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
