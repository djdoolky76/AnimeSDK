#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJOJCACDMLH.h"

class EAECIJAIOPF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OLGLJEKNLJA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB8E7E0)
#define OLGLJEKNLJA_GGGCGOAKBAK_OFFSET UNITYSDK_OFFSET(0x1AB8EB10)
#define OLGLJEKNLJA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB8EA70)
#define OLGLJEKNLJA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB8E9F0)
#define OLGLJEKNLJA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB8E7A0)
#define OLGLJEKNLJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB8EAC0)

inline static constexpr unsigned int OLGLJEKNLJA_TypeDefinitionIndex = 14186;

class OLGLJEKNLJA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::EAECIJAIOPF*>* LHGKCHCNPEH; // 0x30
	::OJOJCACDMLH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGLJEKNLJA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGLJEKNLJA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OLGLJEKNLJA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGLJEKNLJA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLGLJEKNLJA_HLAKNAIHFME_OFFSET))(this);
	}

	::EAECIJAIOPF* GGGCGOAKBAK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EAECIJAIOPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLGLJEKNLJA_GGGCGOAKBAK_OFFSET))(this, NPEBDKCKMOI);
	}
};
