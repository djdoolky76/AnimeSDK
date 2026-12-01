#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJDCDHLHCPO.h"

class NDCGLDAELPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OBJHNHPMFID_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F153640)
#define OBJHNHPMFID_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F1538D0)
#define OBJHNHPMFID_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F153850)
#define OBJHNHPMFID_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F153970)
#define OBJHNHPMFID_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F153600)
#define OBJHNHPMFID__CTOR_OFFSET UNITYSDK_OFFSET(0x1F153920)

inline static constexpr unsigned int OBJHNHPMFID_TypeDefinitionIndex = 16541;

class OBJHNHPMFID
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BJDCDHLHCPO KCEHKENCMFF; // 0x28
	::Il2CppArray<::NDCGLDAELPJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJHNHPMFID__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJHNHPMFID_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OBJHNHPMFID_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJHNHPMFID_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJHNHPMFID_HLAKNAIHFME_OFFSET))(this);
	}

	::NDCGLDAELPJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NDCGLDAELPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OBJHNHPMFID_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
