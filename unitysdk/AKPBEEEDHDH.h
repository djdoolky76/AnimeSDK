#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKMLBCDJLJJ.h"

class NJHPAFEMLKC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AKPBEEEDHDH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B0D430)
#define AKPBEEEDHDH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B0D6C0)
#define AKPBEEEDHDH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B0D640)
#define AKPBEEEDHDH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B0D760)
#define AKPBEEEDHDH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B0D3F0)
#define AKPBEEEDHDH__CTOR_OFFSET UNITYSDK_OFFSET(0x16B0D710)

inline static constexpr unsigned int AKPBEEEDHDH_TypeDefinitionIndex = 16896;

class AKPBEEEDHDH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::AKMLBCDJLJJ KCEHKENCMFF; // 0x30
	::Il2CppArray<::NJHPAFEMLKC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPBEEEDHDH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPBEEEDHDH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AKPBEEEDHDH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPBEEEDHDH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPBEEEDHDH_HLAKNAIHFME_OFFSET))(this);
	}

	::NJHPAFEMLKC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NJHPAFEMLKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKPBEEEDHDH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
