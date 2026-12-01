#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBCHHPDDDED.h"

class MKDCPAMKDPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JKKDIDFGIEI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16959E10)
#define JKKDIDFGIEI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16959FD0)
#define JKKDIDFGIEI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16959FC0)
#define JKKDIDFGIEI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1695A040)
#define JKKDIDFGIEI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16959DD0)
#define JKKDIDFGIEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1695A020)

inline static constexpr unsigned int JKKDIDFGIEI_TypeDefinitionIndex = 17795;

class JKKDIDFGIEI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::NBCHHPDDDED KCEHKENCMFF; // 0x28
	::Il2CppArray<::MKDCPAMKDPB*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKDIDFGIEI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKDIDFGIEI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JKKDIDFGIEI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKDIDFGIEI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKDIDFGIEI_HLAKNAIHFME_OFFSET))(this);
	}

	::MKDCPAMKDPB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MKDCPAMKDPB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKKDIDFGIEI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
