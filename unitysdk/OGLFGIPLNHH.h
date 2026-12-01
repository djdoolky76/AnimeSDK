#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGFNGMEPCLK.h"

class MEIFHENGMOH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OGLFGIPLNHH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB95830)
#define OGLFGIPLNHH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB95AC0)
#define OGLFGIPLNHH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB95A40)
#define OGLFGIPLNHH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB95B60)
#define OGLFGIPLNHH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB957F0)
#define OGLFGIPLNHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB95B10)

inline static constexpr unsigned int OGLFGIPLNHH_TypeDefinitionIndex = 17314;

class OGLFGIPLNHH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MEIFHENGMOH*>* LHGKCHCNPEH; // 0x28
	::LGFNGMEPCLK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLFGIPLNHH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLFGIPLNHH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OGLFGIPLNHH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLFGIPLNHH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLFGIPLNHH_HLAKNAIHFME_OFFSET))(this);
	}

	::MEIFHENGMOH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MEIFHENGMOH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OGLFGIPLNHH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
