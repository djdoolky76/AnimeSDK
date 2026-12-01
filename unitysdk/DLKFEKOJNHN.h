#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFMOACKOFAD.h"

class JCAONDBGFHK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DLKFEKOJNHN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145A23A0)
#define DLKFEKOJNHN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145A2630)
#define DLKFEKOJNHN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145A25B0)
#define DLKFEKOJNHN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145A2360)
#define DLKFEKOJNHN__CTOR_OFFSET UNITYSDK_OFFSET(0x145A2680)

inline static constexpr unsigned int DLKFEKOJNHN_TypeDefinitionIndex = 16104;

class DLKFEKOJNHN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GFMOACKOFAD KCEHKENCMFF; // 0x28
	::Il2CppArray<::JCAONDBGFHK*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKFEKOJNHN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKFEKOJNHN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DLKFEKOJNHN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKFEKOJNHN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKFEKOJNHN_HLAKNAIHFME_OFFSET))(this);
	}
};
