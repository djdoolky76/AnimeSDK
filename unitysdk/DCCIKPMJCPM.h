#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJLPKOGNHMO.h"
#include "unitysdk/System/ValueTuple_2.h"

class BIIJABNPGDE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DCCIKPMJCPM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19341C50)
#define DCCIKPMJCPM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19341EB0)
#define DCCIKPMJCPM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19341E30)
#define DCCIKPMJCPM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19341C10)
#define DCCIKPMJCPM__CTOR_OFFSET UNITYSDK_OFFSET(0x19341F00)

inline static constexpr unsigned int DCCIKPMJCPM_TypeDefinitionIndex = 11576;

class DCCIKPMJCPM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::BIIJABNPGDE*>* LHGKCHCNPEH; // 0x30
	::MJLPKOGNHMO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCIKPMJCPM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCIKPMJCPM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCCIKPMJCPM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCIKPMJCPM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCIKPMJCPM_HLAKNAIHFME_OFFSET))(this);
	}
};
