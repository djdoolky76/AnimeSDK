#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCDLMHHCEBI.h"

class OCHGBNFHBOG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KENIBDFLGOB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1496D910)
#define KENIBDFLGOB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1496DBA0)
#define KENIBDFLGOB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1496DB20)
#define KENIBDFLGOB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1496D8D0)
#define KENIBDFLGOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1496DBF0)

inline static constexpr unsigned int KENIBDFLGOB_TypeDefinitionIndex = 15687;

class KENIBDFLGOB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OCHGBNFHBOG*>* LHGKCHCNPEH; // 0x28
	::PCDLMHHCEBI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KENIBDFLGOB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KENIBDFLGOB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KENIBDFLGOB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KENIBDFLGOB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KENIBDFLGOB_HLAKNAIHFME_OFFSET))(this);
	}
};
