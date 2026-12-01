#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHNDIOKJCBH.h"

class AGJGPLONMPA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GCMFDLIJIPD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16936B10)
#define GCMFDLIJIPD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16936CD0)
#define GCMFDLIJIPD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16936CC0)
#define GCMFDLIJIPD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16936AD0)
#define GCMFDLIJIPD__CTOR_OFFSET UNITYSDK_OFFSET(0x16936D20)

inline static constexpr unsigned int GCMFDLIJIPD_TypeDefinitionIndex = 13679;

class GCMFDLIJIPD
{
public:
	::DHNDIOKJCBH KCEHKENCMFF; // 0x20
	::Il2CppArray<::AGJGPLONMPA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMFDLIJIPD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMFDLIJIPD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GCMFDLIJIPD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMFDLIJIPD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMFDLIJIPD_HLAKNAIHFME_OFFSET))(this);
	}
};
