#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNLPPKNJMIG.h"

class KAHIBGKFBIG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CLMEAIAODLN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1689EE30)
#define CLMEAIAODLN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1689F0C0)
#define CLMEAIAODLN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1689F040)
#define CLMEAIAODLN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1689F160)
#define CLMEAIAODLN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1689EDF0)
#define CLMEAIAODLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1689F110)

inline static constexpr unsigned int CLMEAIAODLN_TypeDefinitionIndex = 9877;

class CLMEAIAODLN
{
public:
	::Il2CppArray<::KAHIBGKFBIG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::FNLPPKNJMIG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMEAIAODLN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMEAIAODLN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CLMEAIAODLN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMEAIAODLN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMEAIAODLN_HLAKNAIHFME_OFFSET))(this);
	}

	::KAHIBGKFBIG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KAHIBGKFBIG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLMEAIAODLN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
