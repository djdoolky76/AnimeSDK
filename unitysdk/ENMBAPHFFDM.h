#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFFABGNIKLO.h"

class GLEGDPOLKOM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ENMBAPHFFDM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18628C50)
#define ENMBAPHFFDM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16925220)
#define ENMBAPHFFDM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18628E60)
#define ENMBAPHFFDM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18628C10)
#define ENMBAPHFFDM__CTOR_OFFSET UNITYSDK_OFFSET(0x16925270)

inline static constexpr unsigned int ENMBAPHFFDM_TypeDefinitionIndex = 16796;

class ENMBAPHFFDM
{
public:
	::Il2CppArray<::GLEGDPOLKOM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::PFFABGNIKLO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMBAPHFFDM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMBAPHFFDM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ENMBAPHFFDM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMBAPHFFDM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMBAPHFFDM_HLAKNAIHFME_OFFSET))(this);
	}
};
