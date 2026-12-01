#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLMFENAIBLA.h"

class JCNCJIBNBIB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HJAELOJACLB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14951090)
#define HJAELOJACLB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14951320)
#define HJAELOJACLB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149512A0)
#define HJAELOJACLB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149513C0)
#define HJAELOJACLB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14951050)
#define HJAELOJACLB__CTOR_OFFSET UNITYSDK_OFFSET(0x14951370)

inline static constexpr unsigned int HJAELOJACLB_TypeDefinitionIndex = 16462;

class HJAELOJACLB
{
public:
	::Il2CppArray<::JCNCJIBNBIB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::DLMFENAIBLA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJAELOJACLB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJAELOJACLB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HJAELOJACLB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJAELOJACLB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJAELOJACLB_HLAKNAIHFME_OFFSET))(this);
	}

	::JCNCJIBNBIB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JCNCJIBNBIB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJAELOJACLB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
