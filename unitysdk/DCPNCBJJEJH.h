#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIBDJPOFIGE.h"

class LIMABMAEJCA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DCPNCBJJEJH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190B82E0)
#define DCPNCBJJEJH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190B8570)
#define DCPNCBJJEJH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190B84F0)
#define DCPNCBJJEJH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190B82A0)
#define DCPNCBJJEJH__CTOR_OFFSET UNITYSDK_OFFSET(0x190B85C0)

inline static constexpr unsigned int DCPNCBJJEJH_TypeDefinitionIndex = 15482;

class DCPNCBJJEJH
{
public:
	::Il2CppArray<::LIMABMAEJCA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::PIBDJPOFIGE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPNCBJJEJH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPNCBJJEJH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCPNCBJJEJH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPNCBJJEJH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPNCBJJEJH_HLAKNAIHFME_OFFSET))(this);
	}
};
