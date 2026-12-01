#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLKANGFLHLH.h"

class FFANLFJOKHC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KFPODBCAOCH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D5D230)
#define KFPODBCAOCH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D5D4C0)
#define KFPODBCAOCH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D5D440)
#define KFPODBCAOCH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D5D560)
#define KFPODBCAOCH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D5D1F0)
#define KFPODBCAOCH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5D510)

inline static constexpr unsigned int KFPODBCAOCH_TypeDefinitionIndex = 16569;

class KFPODBCAOCH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::FFANLFJOKHC*>* LHGKCHCNPEH; // 0x28
	::KLKANGFLHLH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPODBCAOCH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPODBCAOCH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KFPODBCAOCH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPODBCAOCH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPODBCAOCH_HLAKNAIHFME_OFFSET))(this);
	}

	::FFANLFJOKHC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FFANLFJOKHC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFPODBCAOCH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
