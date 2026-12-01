#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPDALDLHEOE.h"

class IHFHGNCNCDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ENBMFFOCNDP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DE0AB0)
#define ENBMFFOCNDP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DE0D40)
#define ENBMFFOCNDP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DE0CC0)
#define ENBMFFOCNDP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DE0DE0)
#define ENBMFFOCNDP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DE0A70)
#define ENBMFFOCNDP__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE0D90)

inline static constexpr unsigned int ENBMFFOCNDP_TypeDefinitionIndex = 16201;

class ENBMFFOCNDP
{
public:
	::MPDALDLHEOE KCEHKENCMFF; // 0x20
	::Il2CppArray<::IHFHGNCNCDO*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBMFFOCNDP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBMFFOCNDP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ENBMFFOCNDP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBMFFOCNDP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBMFFOCNDP_HLAKNAIHFME_OFFSET))(this);
	}

	::IHFHGNCNCDO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IHFHGNCNCDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ENBMFFOCNDP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
