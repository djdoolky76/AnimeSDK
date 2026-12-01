#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBFHHDPIDEF.h"

class IKGGOCKNHOM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NEALLCFHFPM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB78700)
#define NEALLCFHFPM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB78990)
#define NEALLCFHFPM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB78910)
#define NEALLCFHFPM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB786C0)
#define NEALLCFHFPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB789E0)

inline static constexpr unsigned int NEALLCFHFPM_TypeDefinitionIndex = 14289;

class NEALLCFHFPM
{
public:
	::Il2CppArray<::IKGGOCKNHOM*>* LHGKCHCNPEH; // 0x20
	::JBFHHDPIDEF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEALLCFHFPM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEALLCFHFPM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEALLCFHFPM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEALLCFHFPM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEALLCFHFPM_HLAKNAIHFME_OFFSET))(this);
	}
};
