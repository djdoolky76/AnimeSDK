#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COICPLNKAIO.h"

class BAPBNNCOANM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MAHCAEHEAIN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158D91C0)
#define MAHCAEHEAIN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158D9450)
#define MAHCAEHEAIN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158D93D0)
#define MAHCAEHEAIN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158D94F0)
#define MAHCAEHEAIN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158D9180)
#define MAHCAEHEAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x158D94A0)

inline static constexpr unsigned int MAHCAEHEAIN_TypeDefinitionIndex = 11369;

class MAHCAEHEAIN
{
public:
	::Il2CppArray<::BAPBNNCOANM*>* LHGKCHCNPEH; // 0x20
	::COICPLNKAIO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHCAEHEAIN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHCAEHEAIN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MAHCAEHEAIN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHCAEHEAIN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHCAEHEAIN_HLAKNAIHFME_OFFSET))(this);
	}

	::BAPBNNCOANM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BAPBNNCOANM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAHCAEHEAIN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
