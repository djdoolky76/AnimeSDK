#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLCPGNNOHOC.h"

class BKCBCIEHHJA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ECJIKEDBJCH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149ECA20)
#define ECJIKEDBJCH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149ECCB0)
#define ECJIKEDBJCH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149ECC30)
#define ECJIKEDBJCH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149EC9E0)
#define ECJIKEDBJCH__CTOR_OFFSET UNITYSDK_OFFSET(0x149ECD00)

inline static constexpr unsigned int ECJIKEDBJCH_TypeDefinitionIndex = 12509;

class ECJIKEDBJCH
{
public:
	::DLCPGNNOHOC KCEHKENCMFF; // 0x20
	::Il2CppArray<::BKCBCIEHHJA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJIKEDBJCH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJIKEDBJCH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECJIKEDBJCH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJIKEDBJCH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJIKEDBJCH_HLAKNAIHFME_OFFSET))(this);
	}
};
