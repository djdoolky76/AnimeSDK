#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOMEPBLAKOI.h"

class AACKDGPIBDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKJCDCGJIPB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F159CF0)
#define OKJCDCGJIPB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F159EC0)
#define OKJCDCGJIPB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F159EA0)
#define OKJCDCGJIPB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F159FA0)
#define OKJCDCGJIPB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F159CB0)
#define OKJCDCGJIPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F159F10)

inline static constexpr unsigned int OKJCDCGJIPB_TypeDefinitionIndex = 10458;

class OKJCDCGJIPB
{
public:
	::MOMEPBLAKOI KCEHKENCMFF; // 0x20
	::Il2CppArray<::AACKDGPIBDK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* EGOEFBJABJJ; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJCDCGJIPB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJCDCGJIPB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OKJCDCGJIPB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJCDCGJIPB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJCDCGJIPB_HLAKNAIHFME_OFFSET))(this);
	}

	::AACKDGPIBDK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AACKDGPIBDK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKJCDCGJIPB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
