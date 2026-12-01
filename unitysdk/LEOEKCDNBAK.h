#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEFLEKJECAO.h"

class NNIFBKBBPDG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LEOEKCDNBAK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x177239C0)
#define LEOEKCDNBAK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17723C50)
#define LEOEKCDNBAK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17723BD0)
#define LEOEKCDNBAK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17723980)
#define LEOEKCDNBAK__CTOR_OFFSET UNITYSDK_OFFSET(0x17723CA0)

inline static constexpr unsigned int LEOEKCDNBAK_TypeDefinitionIndex = 12889;

class LEOEKCDNBAK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::EEFLEKJECAO KCEHKENCMFF; // 0x30
	::Il2CppArray<::NNIFBKBBPDG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEOEKCDNBAK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEOEKCDNBAK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LEOEKCDNBAK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEOEKCDNBAK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEOEKCDNBAK_HLAKNAIHFME_OFFSET))(this);
	}
};
