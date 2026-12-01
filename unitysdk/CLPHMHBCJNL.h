#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIBMBDHOJOM.h"

class HECECLBEAPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CLPHMHBCJNL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19029370)
#define CLPHMHBCJNL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19029600)
#define CLPHMHBCJNL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19029580)
#define CLPHMHBCJNL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19029330)
#define CLPHMHBCJNL__CTOR_OFFSET UNITYSDK_OFFSET(0x19029650)

inline static constexpr unsigned int CLPHMHBCJNL_TypeDefinitionIndex = 17827;

class CLPHMHBCJNL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::HECECLBEAPE*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::BIBMBDHOJOM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPHMHBCJNL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPHMHBCJNL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CLPHMHBCJNL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPHMHBCJNL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPHMHBCJNL_HLAKNAIHFME_OFFSET))(this);
	}
};
