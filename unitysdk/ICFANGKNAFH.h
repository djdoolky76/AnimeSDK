#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPMBEDAHDLN.h"

class NOKKINJFCJF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ICFANGKNAFH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18239CD0)
#define ICFANGKNAFH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18239F60)
#define ICFANGKNAFH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18239EE0)
#define ICFANGKNAFH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18239C90)
#define ICFANGKNAFH__CTOR_OFFSET UNITYSDK_OFFSET(0x18239FB0)

inline static constexpr unsigned int ICFANGKNAFH_TypeDefinitionIndex = 10106;

class ICFANGKNAFH
{
public:
	::Il2CppArray<::NOKKINJFCJF*>* LHGKCHCNPEH; // 0x20
	::EPMBEDAHDLN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFANGKNAFH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFANGKNAFH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ICFANGKNAFH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFANGKNAFH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFANGKNAFH_HLAKNAIHFME_OFFSET))(this);
	}
};
