#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMLKOCJDOMA.h"

class JJLHJNKHNAB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CMCCBGKOICB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1797B840)
#define CMCCBGKOICB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1797BAD0)
#define CMCCBGKOICB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1797BA50)
#define CMCCBGKOICB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1797B800)
#define CMCCBGKOICB__CTOR_OFFSET UNITYSDK_OFFSET(0x1797BB20)

inline static constexpr unsigned int CMCCBGKOICB_TypeDefinitionIndex = 17573;

class CMCCBGKOICB
{
public:
	::Il2CppArray<::JJLHJNKHNAB*>* LHGKCHCNPEH; // 0x20
	::AMLKOCJDOMA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCCBGKOICB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCCBGKOICB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CMCCBGKOICB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCCBGKOICB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCCBGKOICB_HLAKNAIHFME_OFFSET))(this);
	}
};
