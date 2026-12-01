#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CABCKONMFLH.h"

class GOMJBGIOACA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IDEHNOOFIBM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x176FE5F0)
#define IDEHNOOFIBM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x176FE880)
#define IDEHNOOFIBM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x176FE800)
#define IDEHNOOFIBM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x176FE5B0)
#define IDEHNOOFIBM__CTOR_OFFSET UNITYSDK_OFFSET(0x176FE8D0)

inline static constexpr unsigned int IDEHNOOFIBM_TypeDefinitionIndex = 11472;

class IDEHNOOFIBM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::CABCKONMFLH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::GOMJBGIOACA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEHNOOFIBM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEHNOOFIBM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IDEHNOOFIBM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEHNOOFIBM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEHNOOFIBM_HLAKNAIHFME_OFFSET))(this);
	}
};
