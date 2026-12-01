#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AELEAEKMGHO.h"

class FININDGEICG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AIMADPMCPHI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17954430)
#define AIMADPMCPHI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x179546C0)
#define AIMADPMCPHI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17954640)
#define AIMADPMCPHI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x179543F0)
#define AIMADPMCPHI__CTOR_OFFSET UNITYSDK_OFFSET(0x179543A0)

inline static constexpr unsigned int AIMADPMCPHI_TypeDefinitionIndex = 17981;

class AIMADPMCPHI
{
public:
	::Il2CppArray<::FININDGEICG*>* LHGKCHCNPEH; // 0x20
	::AELEAEKMGHO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMADPMCPHI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMADPMCPHI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AIMADPMCPHI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMADPMCPHI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMADPMCPHI_HLAKNAIHFME_OFFSET))(this);
	}
};
