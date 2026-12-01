#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKLLEGMAKGI.h"

class DGEIAGDDOPA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HCBBELADFOC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D36EC0)
#define HCBBELADFOC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D37150)
#define HCBBELADFOC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D370D0)
#define HCBBELADFOC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D36E80)
#define HCBBELADFOC__CTOR_OFFSET UNITYSDK_OFFSET(0x18D371A0)

inline static constexpr unsigned int HCBBELADFOC_TypeDefinitionIndex = 16767;

class HCBBELADFOC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::EKLLEGMAKGI KCEHKENCMFF; // 0x30
	::Il2CppArray<::DGEIAGDDOPA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBBELADFOC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBBELADFOC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCBBELADFOC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBBELADFOC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBBELADFOC_HLAKNAIHFME_OFFSET))(this);
	}
};
