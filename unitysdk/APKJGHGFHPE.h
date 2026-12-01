#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIKBPMFKHAE.h"

class MECOHAKBJGL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define APKJGHGFHPE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1533A2C0)
#define APKJGHGFHPE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1533A550)
#define APKJGHGFHPE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1533A4D0)
#define APKJGHGFHPE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1533A5F0)
#define APKJGHGFHPE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1533A280)
#define APKJGHGFHPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1533A5A0)

inline static constexpr unsigned int APKJGHGFHPE_TypeDefinitionIndex = 12142;

class APKJGHGFHPE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::KIKBPMFKHAE KCEHKENCMFF; // 0x28
	::Il2CppArray<::MECOHAKBJGL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJGHGFHPE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJGHGFHPE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + APKJGHGFHPE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJGHGFHPE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APKJGHGFHPE_HLAKNAIHFME_OFFSET))(this);
	}

	::MECOHAKBJGL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MECOHAKBJGL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APKJGHGFHPE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
