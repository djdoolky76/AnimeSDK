#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPDKGOHOODC.h"

class DNFALHAICML;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MBMJFKFPHCD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB81290)
#define MBMJFKFPHCD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB81520)
#define MBMJFKFPHCD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB814A0)
#define MBMJFKFPHCD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB81250)
#define MBMJFKFPHCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB81200)

inline static constexpr unsigned int MBMJFKFPHCD_TypeDefinitionIndex = 11489;

class MBMJFKFPHCD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::DPDKGOHOODC KCEHKENCMFF; // 0x30
	::Il2CppArray<::DNFALHAICML*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMJFKFPHCD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMJFKFPHCD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MBMJFKFPHCD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMJFKFPHCD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMJFKFPHCD_HLAKNAIHFME_OFFSET))(this);
	}
};
