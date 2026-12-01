#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJDKGAACMME.h"

class KFDEPNJGNKP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DLHEIDPPPFH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B34CB0)
#define DLHEIDPPPFH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B34F40)
#define DLHEIDPPPFH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B34EC0)
#define DLHEIDPPPFH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B34FE0)
#define DLHEIDPPPFH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B34C70)
#define DLHEIDPPPFH__CTOR_OFFSET UNITYSDK_OFFSET(0x16B34F90)

inline static constexpr unsigned int DLHEIDPPPFH_TypeDefinitionIndex = 15888;

class DLHEIDPPPFH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KFDEPNJGNKP*>* LHGKCHCNPEH; // 0x28
	::BJDKGAACMME KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHEIDPPPFH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHEIDPPPFH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DLHEIDPPPFH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHEIDPPPFH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHEIDPPPFH_HLAKNAIHFME_OFFSET))(this);
	}

	::KFDEPNJGNKP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KFDEPNJGNKP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLHEIDPPPFH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
