#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBJGJIIEKGI.h"

class KPCMMIDCCGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFLEGAMIPEL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C508A0)
#define NFLEGAMIPEL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C50A60)
#define NFLEGAMIPEL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C50A50)
#define NFLEGAMIPEL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C50860)
#define NFLEGAMIPEL__CTOR_OFFSET UNITYSDK_OFFSET(0x18C50AB0)

inline static constexpr unsigned int NFLEGAMIPEL_TypeDefinitionIndex = 16075;

class NFLEGAMIPEL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::CBJGJIIEKGI KCEHKENCMFF; // 0x28
	::Il2CppArray<::KPCMMIDCCGA*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLEGAMIPEL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLEGAMIPEL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NFLEGAMIPEL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLEGAMIPEL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLEGAMIPEL_HLAKNAIHFME_OFFSET))(this);
	}
};
