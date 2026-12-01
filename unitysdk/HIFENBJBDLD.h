#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOMFHLPCAHC.h"

class JMJMMBGHGOF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HIFENBJBDLD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16942500)
#define HIFENBJBDLD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16942790)
#define HIFENBJBDLD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16942710)
#define HIFENBJBDLD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x169424C0)
#define HIFENBJBDLD__CTOR_OFFSET UNITYSDK_OFFSET(0x169427E0)

inline static constexpr unsigned int HIFENBJBDLD_TypeDefinitionIndex = 10827;

class HIFENBJBDLD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BOMFHLPCAHC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::JMJMMBGHGOF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFENBJBDLD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFENBJBDLD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HIFENBJBDLD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFENBJBDLD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFENBJBDLD_HLAKNAIHFME_OFFSET))(this);
	}
};
