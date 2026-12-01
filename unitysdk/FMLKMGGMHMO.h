#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFAMFLDHIID.h"

class FFCFHMJDGNC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FMLKMGGMHMO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15895B30)
#define FMLKMGGMHMO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15895DC0)
#define FMLKMGGMHMO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15895D40)
#define FMLKMGGMHMO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15895AF0)
#define FMLKMGGMHMO__CTOR_OFFSET UNITYSDK_OFFSET(0x15895E10)

inline static constexpr unsigned int FMLKMGGMHMO_TypeDefinitionIndex = 9386;

class FMLKMGGMHMO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::FFCFHMJDGNC*>* LHGKCHCNPEH; // 0x28
	::FFAMFLDHIID KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLKMGGMHMO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLKMGGMHMO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FMLKMGGMHMO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLKMGGMHMO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMLKMGGMHMO_HLAKNAIHFME_OFFSET))(this);
	}
};
