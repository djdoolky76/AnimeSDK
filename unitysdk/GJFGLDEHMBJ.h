#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAACMCPAJF.h"

class FFDEDJIAACD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GJFGLDEHMBJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1589F180)
#define GJFGLDEHMBJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1589F3B0)
#define GJFGLDEHMBJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1589F330)
#define GJFGLDEHMBJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1589F4D0)
#define GJFGLDEHMBJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1589F140)
#define GJFGLDEHMBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1589F400)

inline static constexpr unsigned int GJFGLDEHMBJ_TypeDefinitionIndex = 17563;

class GJFGLDEHMBJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::FFDEDJIAACD*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x30
	::GNAACMCPAJF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFGLDEHMBJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFGLDEHMBJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GJFGLDEHMBJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFGLDEHMBJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFGLDEHMBJ_HLAKNAIHFME_OFFSET))(this);
	}

	::FFDEDJIAACD* KEPAGLBPLBM(::System::String* OANFBCIKKED)
	{
		return ((::FFDEDJIAACD*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GJFGLDEHMBJ_KEPAGLBPLBM_OFFSET))(this, OANFBCIKKED);
	}
};
