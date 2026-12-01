#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJJOJHAHPLB.h"

class OIEOALIKDMO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NHOIMEEGGOE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E784FF0)
#define NHOIMEEGGOE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E785280)
#define NHOIMEEGGOE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E785200)
#define NHOIMEEGGOE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E784FB0)
#define NHOIMEEGGOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7852D0)

inline static constexpr unsigned int NHOIMEEGGOE_TypeDefinitionIndex = 11549;

class NHOIMEEGGOE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::OIEOALIKDMO*>* LHGKCHCNPEH; // 0x30
	::FJJOJHAHPLB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHOIMEEGGOE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHOIMEEGGOE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NHOIMEEGGOE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHOIMEEGGOE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHOIMEEGGOE_HLAKNAIHFME_OFFSET))(this);
	}
};
