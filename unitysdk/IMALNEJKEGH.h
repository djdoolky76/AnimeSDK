#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAEKLHHACKG.h"

class KMFKEIBFKLG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IMALNEJKEGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17706170)
#define IMALNEJKEGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177063A0)
#define IMALNEJKEGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17706320)
#define IMALNEJKEGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17706130)
#define IMALNEJKEGH__CTOR_OFFSET UNITYSDK_OFFSET(0x177063F0)

inline static constexpr unsigned int IMALNEJKEGH_TypeDefinitionIndex = 13270;

class IMALNEJKEGH
{
public:
	::Il2CppArray<::KMFKEIBFKLG*>* LHGKCHCNPEH; // 0x20
	::AAEKLHHACKG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMALNEJKEGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMALNEJKEGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IMALNEJKEGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMALNEJKEGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMALNEJKEGH_HLAKNAIHFME_OFFSET))(this);
	}
};
