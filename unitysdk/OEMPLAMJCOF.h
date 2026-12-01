#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBCAIOBLLBC.h"

class AKMDJHFGEGC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEMPLAMJCOF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C5A860)
#define OEMPLAMJCOF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C5AA20)
#define OEMPLAMJCOF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C5AA10)
#define OEMPLAMJCOF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C5A820)
#define OEMPLAMJCOF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C5AA70)

inline static constexpr unsigned int OEMPLAMJCOF_TypeDefinitionIndex = 16404;

class OEMPLAMJCOF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BBCAIOBLLBC KCEHKENCMFF; // 0x28
	::Il2CppArray<::AKMDJHFGEGC*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMPLAMJCOF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMPLAMJCOF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OEMPLAMJCOF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMPLAMJCOF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMPLAMJCOF_HLAKNAIHFME_OFFSET))(this);
	}
};
