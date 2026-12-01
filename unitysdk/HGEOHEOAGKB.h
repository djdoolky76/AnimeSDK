#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIKIGDAMKKL.h"

class DHDHDKKKIKF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HGEOHEOAGKB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D39CE0)
#define HGEOHEOAGKB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D39F70)
#define HGEOHEOAGKB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D39EF0)
#define HGEOHEOAGKB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D39FC0)
#define HGEOHEOAGKB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D39CA0)
#define HGEOHEOAGKB__CTOR_OFFSET UNITYSDK_OFFSET(0x18D39C50)

inline static constexpr unsigned int HGEOHEOAGKB_TypeDefinitionIndex = 16893;

class HGEOHEOAGKB
{
public:
	::EIKIGDAMKKL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DHDHDKKKIKF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEOHEOAGKB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEOHEOAGKB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HGEOHEOAGKB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEOHEOAGKB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEOHEOAGKB_HLAKNAIHFME_OFFSET))(this);
	}

	::DHDHDKKKIKF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DHDHDKKKIKF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGEOHEOAGKB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
