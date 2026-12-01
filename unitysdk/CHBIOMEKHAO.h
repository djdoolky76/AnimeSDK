#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBFLFGOLGPL.h"

class EOLLIBCOEIB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CHBIOMEKHAO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1528B640)
#define CHBIOMEKHAO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1528B8D0)
#define CHBIOMEKHAO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1528B850)
#define CHBIOMEKHAO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1528B600)
#define CHBIOMEKHAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1528B920)

inline static constexpr unsigned int CHBIOMEKHAO_TypeDefinitionIndex = 14784;

class CHBIOMEKHAO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::EOLLIBCOEIB*>* LHGKCHCNPEH; // 0x28
	::JBFLFGOLGPL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBIOMEKHAO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBIOMEKHAO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CHBIOMEKHAO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBIOMEKHAO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBIOMEKHAO_HLAKNAIHFME_OFFSET))(this);
	}
};
