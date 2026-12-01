#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHLCPAKLIK.h"

class BHBNEJKAKFC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BFFDJIHDLDN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1688F930)
#define BFFDJIHDLDN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1688FBC0)
#define BFFDJIHDLDN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1688FB40)
#define BFFDJIHDLDN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1688FC60)
#define BFFDJIHDLDN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1688F8F0)
#define BFFDJIHDLDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1688FC10)

inline static constexpr unsigned int BFFDJIHDLDN_TypeDefinitionIndex = 11966;

class BFFDJIHDLDN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::BHBNEJKAKFC*>* LHGKCHCNPEH; // 0x28
	::IHHLCPAKLIK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFDJIHDLDN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFDJIHDLDN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BFFDJIHDLDN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFDJIHDLDN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFDJIHDLDN_HLAKNAIHFME_OFFSET))(this);
	}

	::BHBNEJKAKFC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BHBNEJKAKFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFFDJIHDLDN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
