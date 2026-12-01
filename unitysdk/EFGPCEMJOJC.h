#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAONJKGJEEK.h"

class EOIBKFIAGNE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EFGPCEMJOJC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18622C70)
#define EFGPCEMJOJC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18622F00)
#define EFGPCEMJOJC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18622E80)
#define EFGPCEMJOJC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18622C30)
#define EFGPCEMJOJC__CTOR_OFFSET UNITYSDK_OFFSET(0x18622BE0)

inline static constexpr unsigned int EFGPCEMJOJC_TypeDefinitionIndex = 14430;

class EFGPCEMJOJC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BAONJKGJEEK KCEHKENCMFF; // 0x28
	::Il2CppArray<::EOIBKFIAGNE*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFGPCEMJOJC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFGPCEMJOJC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFGPCEMJOJC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFGPCEMJOJC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFGPCEMJOJC_HLAKNAIHFME_OFFSET))(this);
	}
};
