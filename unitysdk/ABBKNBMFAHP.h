#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKEGODAJBFK.h"

class DDDDKAJNKGF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ABBKNBMFAHP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B055A0)
#define ABBKNBMFAHP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B05830)
#define ABBKNBMFAHP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B057B0)
#define ABBKNBMFAHP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B05560)
#define ABBKNBMFAHP__CTOR_OFFSET UNITYSDK_OFFSET(0x16B05880)

inline static constexpr unsigned int ABBKNBMFAHP_TypeDefinitionIndex = 17502;

class ABBKNBMFAHP
{
public:
	::Il2CppArray<::DDDDKAJNKGF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DKEGODAJBFK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBKNBMFAHP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBKNBMFAHP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ABBKNBMFAHP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBKNBMFAHP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBKNBMFAHP_HLAKNAIHFME_OFFSET))(this);
	}
};
