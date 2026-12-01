#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHLBOAILAHK.h"

class AJDDKMHGEHJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIOLHDNDLHB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145B98D0)
#define FIOLHDNDLHB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145B9A90)
#define FIOLHDNDLHB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145B9A80)
#define FIOLHDNDLHB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145B9890)
#define FIOLHDNDLHB__CTOR_OFFSET UNITYSDK_OFFSET(0x145B9AE0)

inline static constexpr unsigned int FIOLHDNDLHB_TypeDefinitionIndex = 10409;

class FIOLHDNDLHB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::AJDDKMHGEHJ*>* LHGKCHCNPEH; // 0x28
	::KHLBOAILAHK KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOLHDNDLHB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOLHDNDLHB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FIOLHDNDLHB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOLHDNDLHB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOLHDNDLHB_HLAKNAIHFME_OFFSET))(this);
	}
};
