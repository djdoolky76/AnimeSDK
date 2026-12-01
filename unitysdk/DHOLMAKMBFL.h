#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGPFOOEOFMP.h"

class BDDABKIKLAO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DHOLMAKMBFL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x193476F0)
#define DHOLMAKMBFL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19347980)
#define DHOLMAKMBFL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19347900)
#define DHOLMAKMBFL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x193476B0)
#define DHOLMAKMBFL__CTOR_OFFSET UNITYSDK_OFFSET(0x193479D0)

inline static constexpr unsigned int DHOLMAKMBFL_TypeDefinitionIndex = 15967;

class DHOLMAKMBFL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::BDDABKIKLAO*>* LHGKCHCNPEH; // 0x30
	::PGPFOOEOFMP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHOLMAKMBFL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHOLMAKMBFL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DHOLMAKMBFL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHOLMAKMBFL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHOLMAKMBFL_HLAKNAIHFME_OFFSET))(this);
	}
};
