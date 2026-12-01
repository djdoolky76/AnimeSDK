#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEAOBEBCACJ.h"

class HJEIBOCFNPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ICDLAHDBKIL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16371E10)
#define ICDLAHDBKIL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16371FD0)
#define ICDLAHDBKIL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16371FC0)
#define ICDLAHDBKIL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16372040)
#define ICDLAHDBKIL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16371DD0)
#define ICDLAHDBKIL__CTOR_OFFSET UNITYSDK_OFFSET(0x16372020)

inline static constexpr unsigned int ICDLAHDBKIL_TypeDefinitionIndex = 16597;

class ICDLAHDBKIL
{
public:
	::Il2CppArray<::HJEIBOCFNPE*>* LHGKCHCNPEH; // 0x20
	::AEAOBEBCACJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDLAHDBKIL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDLAHDBKIL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ICDLAHDBKIL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDLAHDBKIL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDLAHDBKIL_HLAKNAIHFME_OFFSET))(this);
	}

	::HJEIBOCFNPE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HJEIBOCFNPE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICDLAHDBKIL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
