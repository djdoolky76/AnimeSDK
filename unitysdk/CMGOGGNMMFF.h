#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMDAMNNEEME.h"

class OHGMPNHJOBB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CMGOGGNMMFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CF2D10)
#define CMGOGGNMMFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CF2FA0)
#define CMGOGGNMMFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CF2F20)
#define CMGOGGNMMFF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CF2FF0)
#define CMGOGGNMMFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CF2CD0)
#define CMGOGGNMMFF__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF2C80)

inline static constexpr unsigned int CMGOGGNMMFF_TypeDefinitionIndex = 11784;

class CMGOGGNMMFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::IMDAMNNEEME KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::OHGMPNHJOBB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGOGGNMMFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGOGGNMMFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CMGOGGNMMFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGOGGNMMFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGOGGNMMFF_HLAKNAIHFME_OFFSET))(this);
	}

	::OHGMPNHJOBB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OHGMPNHJOBB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMGOGGNMMFF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
