#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODCFPDMICDG.h"

class OGGJFJACEKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DAFKMOPMGNA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF8C300)
#define DAFKMOPMGNA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF8C590)
#define DAFKMOPMGNA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF8C510)
#define DAFKMOPMGNA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CF8C5E0)
#define DAFKMOPMGNA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF8C2C0)
#define DAFKMOPMGNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF8C270)

inline static constexpr unsigned int DAFKMOPMGNA_TypeDefinitionIndex = 14758;

class DAFKMOPMGNA
{
public:
	::ODCFPDMICDG KCEHKENCMFF; // 0x20
	::Il2CppArray<::OGGJFJACEKG*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFKMOPMGNA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFKMOPMGNA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DAFKMOPMGNA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFKMOPMGNA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFKMOPMGNA_HLAKNAIHFME_OFFSET))(this);
	}

	::OGGJFJACEKG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OGGJFJACEKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DAFKMOPMGNA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
