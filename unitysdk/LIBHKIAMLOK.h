#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIMFJCFNIAH.h"

class LALDCAHDBHP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LIBHKIAMLOK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18262170)
#define LIBHKIAMLOK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18262330)
#define LIBHKIAMLOK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18262320)
#define LIBHKIAMLOK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18262130)
#define LIBHKIAMLOK__CTOR_OFFSET UNITYSDK_OFFSET(0x18262380)

inline static constexpr unsigned int LIBHKIAMLOK_TypeDefinitionIndex = 17757;

class LIBHKIAMLOK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::EIMFJCFNIAH KCEHKENCMFF; // 0x28
	::Il2CppArray<::LALDCAHDBHP*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBHKIAMLOK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBHKIAMLOK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LIBHKIAMLOK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBHKIAMLOK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBHKIAMLOK_HLAKNAIHFME_OFFSET))(this);
	}
};
