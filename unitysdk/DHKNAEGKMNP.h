#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLONNGFPAAE.h"

class FNEKJGADKKP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHKNAEGKMNP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15295C90)
#define DHKNAEGKMNP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15295E30)
#define DHKNAEGKMNP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15295E10)
#define DHKNAEGKMNP_KEPAGLBPLBM_1_OFFSET UNITYSDK_OFFSET(0x15295FD0)
#define DHKNAEGKMNP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15295E90)
#define DHKNAEGKMNP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15295C50)
#define DHKNAEGKMNP__CTOR_OFFSET UNITYSDK_OFFSET(0x15295E70)

inline static constexpr unsigned int DHKNAEGKMNP_TypeDefinitionIndex = 15403;

class DHKNAEGKMNP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::FNEKJGADKKP*>* KJHNIEGGKDI; // 0x20
	::FLONNGFPAAE KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x40
	::System::Int32 KODELEGBLBE; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKNAEGKMNP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKNAEGKMNP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DHKNAEGKMNP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKNAEGKMNP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHKNAEGKMNP_HLAKNAIHFME_OFFSET))(this);
	}

	::FNEKJGADKKP* KEPAGLBPLBM(::System::UInt64 NPEBDKCKMOI)
	{
		return ((::FNEKJGADKKP*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + DHKNAEGKMNP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::FNEKJGADKKP* KEPAGLBPLBM_1(::System::String* KGLLOOCBLGD)
	{
		return ((::FNEKJGADKKP*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DHKNAEGKMNP_KEPAGLBPLBM_1_OFFSET))(this, KGLLOOCBLGD);
	}
};
