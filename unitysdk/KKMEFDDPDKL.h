#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPGNDGEBFFH.h"

class GOEAEPDDACA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KKMEFDDPDKL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB6C9A0)
#define KKMEFDDPDKL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB6CC30)
#define KKMEFDDPDKL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB6CBB0)
#define KKMEFDDPDKL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB6CCD0)
#define KKMEFDDPDKL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB6C960)
#define KKMEFDDPDKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB6CC80)

inline static constexpr unsigned int KKMEFDDPDKL_TypeDefinitionIndex = 18034;

class KKMEFDDPDKL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::GOEAEPDDACA*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::GPGNDGEBFFH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMEFDDPDKL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMEFDDPDKL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KKMEFDDPDKL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMEFDDPDKL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMEFDDPDKL_HLAKNAIHFME_OFFSET))(this);
	}

	::GOEAEPDDACA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GOEAEPDDACA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKMEFDDPDKL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
