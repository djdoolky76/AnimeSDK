#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIILPGBANED.h"

class OMBBBLCEFHG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EENMCLDPPGA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F9A280)
#define EENMCLDPPGA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F9A510)
#define EENMCLDPPGA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F9A490)
#define EENMCLDPPGA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F9A560)
#define EENMCLDPPGA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F9A240)
#define EENMCLDPPGA__CTOR_OFFSET UNITYSDK_OFFSET(0x17F9A1F0)

inline static constexpr unsigned int EENMCLDPPGA_TypeDefinitionIndex = 17227;

class EENMCLDPPGA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::OMBBBLCEFHG*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::JIILPGBANED KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENMCLDPPGA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENMCLDPPGA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EENMCLDPPGA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENMCLDPPGA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENMCLDPPGA_HLAKNAIHFME_OFFSET))(this);
	}

	::OMBBBLCEFHG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OMBBBLCEFHG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EENMCLDPPGA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
