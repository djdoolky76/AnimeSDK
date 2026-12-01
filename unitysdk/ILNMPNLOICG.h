#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIAFCMPDHDO.h"

class FJLELOHJGMB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILNMPNLOICG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17705F30)
#define ILNMPNLOICG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177060C0)
#define ILNMPNLOICG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177060B0)
#define ILNMPNLOICG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17705EF0)
#define ILNMPNLOICG__CTOR_OFFSET UNITYSDK_OFFSET(0x17706110)

inline static constexpr unsigned int ILNMPNLOICG_TypeDefinitionIndex = 16322;

class ILNMPNLOICG
{
public:
	::KIAFCMPDHDO KCEHKENCMFF; // 0x20
	::Il2CppArray<::FJLELOHJGMB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNMPNLOICG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNMPNLOICG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ILNMPNLOICG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNMPNLOICG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNMPNLOICG_HLAKNAIHFME_OFFSET))(this);
	}
};
