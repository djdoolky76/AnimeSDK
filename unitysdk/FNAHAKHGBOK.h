#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLAMKOPMGBC.h"

class FEJKBKIDLEA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FNAHAKHGBOK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174FF1F0)
#define FNAHAKHGBOK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174FF480)
#define FNAHAKHGBOK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174FF400)
#define FNAHAKHGBOK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174FF520)
#define FNAHAKHGBOK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174FF1B0)
#define FNAHAKHGBOK__CTOR_OFFSET UNITYSDK_OFFSET(0x174FF4D0)

inline static constexpr unsigned int FNAHAKHGBOK_TypeDefinitionIndex = 15789;

class FNAHAKHGBOK
{
public:
	::MLAMKOPMGBC KCEHKENCMFF; // 0x20
	::Il2CppArray<::FEJKBKIDLEA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAHAKHGBOK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAHAKHGBOK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FNAHAKHGBOK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAHAKHGBOK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAHAKHGBOK_HLAKNAIHFME_OFFSET))(this);
	}

	::FEJKBKIDLEA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FEJKBKIDLEA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNAHAKHGBOK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
